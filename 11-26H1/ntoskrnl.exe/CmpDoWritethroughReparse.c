/*
 * XREFs of CmpDoWritethroughReparse
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     CmpAttachToRegistryProcess
 *     CmpConstructNameWithStatus
 *     CmpGetKcbAtLayerHeight
 *     CmpKeyFullNameLength
 *     CmpRecordParseFailure
 *     CmpStartKcbStackForTopLayerKcb
 *     CmSiFreeMemory
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 *     RtlUnicodeStringCat
 *     RtlUnicodeStringValidateWorker_1
 */

__int64 __fastcall CmpDoWritethroughReparse(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        PCUNICODE_STRING SourceString,
        __int64 a6,
        UNICODE_STRING *a7)
{
  bool v11; // zf
  unsigned int v12; // ebx
  __int16 v14; // ax
  __int64 v15; // rbx
  unsigned int v16; // eax
  __int64 v17; // r8
  SIZE_T v18; // rsi
  __int64 v19; // rdi
  int v20; // eax
  size_t v21; // rdx
  ULONG v22; // r8d
  size_t v23; // rdx
  ULONG v24; // r8d
  unsigned __int16 v25; // r11
  UNICODE_STRING *v26; // rbx
  __int64 v27; // rax
  int v28; // eax
  __int64 KcbAtLayerHeight; // rax
  int started; // eax
  __int16 i; // cx
  PPRIVILEGE_SET v32; // rdx
  PPRIVILEGE_SET v33; // rbx
  _WORD *v34; // r10
  __int16 v35; // r11
  _WORD *Luid; // r8
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rcx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-30h] BYREF
  __int128 v40; // [rsp+30h] [rbp-20h] BYREF
  PPRIVILEGE_SET v41[2]; // [rsp+40h] [rbp-10h]
  PPRIVILEGE_SET Privileges; // [rsp+70h] [rbp+20h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  v11 = *(_DWORD *)(a1 + 40) == -1;
  Privileges = 0LL;
  v40 = 0LL;
  WORD1(v40) = -1;
  *(_OWORD *)v41 = 0LL;
  if ( !v11 )
  {
LABEL_2:
    v12 = -1073741199;
    goto LABEL_3;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 4120LL) & 0x2000) == 0 )
  {
    v12 = -1073741199;
    goto LABEL_3;
  }
  if ( a4 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 72) + 65LL) )
    {
      v12 = -1073741199;
    }
    else
    {
      KcbAtLayerHeight = CmpGetKcbAtLayerHeight(a3, *(_WORD *)(a1 + 66) - 1);
      started = CmpStartKcbStackForTopLayerKcb((__int64)&v40, KcbAtLayerHeight);
      v12 = started;
      if ( started >= 0 )
      {
        for ( i = WORD1(v40); i >= 0; --i )
        {
          v32 = i >= 2 ? (PPRIVILEGE_SET)*((_QWORD *)v41[1] + i - 2) : v41[i - 1];
          if ( HIWORD(v32[3].Control) && BYTE1(v32[3].Control) == 1 )
          {
            break;
          }
          if ( v32[2].PrivilegeCount != -1 )
          {
            goto LABEL_12;
          }
        }
        goto LABEL_2;
      }
      CmpRecordParseFailure(a6, 65792, started);
    }
  }
  else
  {
LABEL_12:
    v14 = *(_WORD *)(a1 + 66) - 1;
    _mm_lfence();
    if ( v14 >= 2 )
    {
      v15 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 8LL * v14 - 16);
    }
    else
    {
      v15 = *(_QWORD *)(a2 + 8LL * v14 + 8);
    }
    v16 = CmpKeyFullNameLength(v15);
    v18 = v16;
    if ( v16 > 0xFFFF )
    {
      v12 = -1073741811;
      CmpRecordParseFailure(a6, 65872, -1073741811);
    }
    else
    {
      v19 = a6;
      if ( (*(_DWORD *)(a6 + 160) & 1) == 0 )
      {
        CmpAttachToRegistryProcess((PRKAPC_STATE)(a6 + 168));
        *(_DWORD *)(v19 + 160) |= 1u;
      }
      if ( a4 )
      {
        v28 = CmpConstructNameWithStatus(*(_QWORD *)(v15 + 72), &Privileges, v17);
        v12 = v28;
        if ( v28 < 0 )
        {
          CmpRecordParseFailure(v19, 66048, v28);
          goto LABEL_3;
        }
      }
      else
      {
        v20 = CmpConstructNameWithStatus(v15, &Privileges, v17);
        v12 = v20;
        if ( v20 < 0 )
        {
          CmpRecordParseFailure(v19, 66304, v20);
          goto LABEL_3;
        }
      }
      DestinationString.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v18, '66MC');
      if ( DestinationString.Buffer )
      {
        DestinationString.MaximumLength = v18;
        DestinationString.Length = 0;
        if ( RtlUnicodeStringValidateWorker_1(&DestinationString, v21, v22) >= 0 )
        {
          v33 = Privileges;
          if ( RtlUnicodeStringValidateWorker_1((PCUNICODE_STRING)Privileges, v23, v24) >= 0 )
          {
            Luid = 0LL;
            v37 = (unsigned __int64)(unsigned __int16)v18 >> 1;
            v38 = 0LL;
            if ( v33 )
            {
              Luid = (_WORD *)v33->Privilege[0].Luid;
              v38 = (unsigned __int64)LOWORD(v33->PrivilegeCount) >> 1;
            }
            if ( (unsigned __int16)v18 >= 2u )
            {
              do
              {
                if ( !v38 )
                {
                  break;
                }
                --v38;
                *v34++ = *Luid++;
                ++v35;
                --v37;
              }
              while ( v37 );
            }
          }
          v25 = 2 * v35;
          DestinationString.Length = v25;
        }
        if ( a4 )
        {
          if ( (unsigned int)v25 + 2 <= (unsigned __int16)v18 )
          {
            DestinationString.Length = v25 + 2;
            DestinationString.Buffer[(unsigned __int64)v25 >> 1] = 92;
          }
          RtlUnicodeStringCat(&DestinationString, SourceString);
        }
        v26 = a7;
        ExFreePoolWithTag(a7->Buffer, 0);
        *v26 = DestinationString;
        RtlInitUnicodeString(&DestinationString, 0LL);
        *(_DWORD *)(v19 + 24) |= 0x10u;
        v12 = 872;
        v27 = *(unsigned __int8 *)(v19 + 426);
        if ( (unsigned __int8)v27 < 4u )
        {
          *(_DWORD *)(v19 + 8 * v27 + 428) = 872;
          *(_DWORD *)(v19 + 8LL * (unsigned __int8)(*(_BYTE *)(v19 + 426))++ + 432) = 66816;
        }
      }
      else
      {
        v12 = -1073741670;
        CmpRecordParseFailure(v19, 66560, -1073741670);
      }
    }
  }
LABEL_3:
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  if ( Privileges )
  {
    CmSiFreeMemory(Privileges);
  }
  if ( v41[1] )
  {
    CmSiFreeMemory(v41[1]);
  }
  return v12;
}
