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
  SIZE_T v17; // rsi
  __int64 v18; // rdi
  int v19; // eax
  size_t v20; // rdx
  ULONG v21; // r8d
  size_t v22; // rdx
  ULONG v23; // r8d
  unsigned __int16 v24; // r11
  UNICODE_STRING *v25; // rbx
  __int64 v26; // rax
  int v27; // eax
  __int64 KcbAtLayerHeight; // rax
  int started; // eax
  __int16 i; // cx
  PPRIVILEGE_SET v31; // rdx
  PPRIVILEGE_SET v32; // rbx
  _WORD *v33; // r10
  __int16 v34; // r11
  _WORD *Luid; // r8
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // rcx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-30h] BYREF
  __int128 v39; // [rsp+30h] [rbp-20h] BYREF
  PPRIVILEGE_SET v40[2]; // [rsp+40h] [rbp-10h]
  PPRIVILEGE_SET Privileges; // [rsp+70h] [rbp+20h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  v11 = *(_DWORD *)(a1 + 40) == -1;
  Privileges = 0LL;
  v39 = 0LL;
  WORD1(v39) = -1;
  *(_OWORD *)v40 = 0LL;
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
      started = CmpStartKcbStackForTopLayerKcb((__int64)&v39, KcbAtLayerHeight);
      v12 = started;
      if ( started >= 0 )
      {
        for ( i = WORD1(v39); i >= 0; --i )
        {
          v31 = i >= 2 ? (PPRIVILEGE_SET)*((_QWORD *)v40[1] + i - 2) : v40[i - 1];
          if ( HIWORD(v31[3].Control) && BYTE1(v31[3].Control) == 1 )
          {
            break;
          }
          if ( v31[2].PrivilegeCount != -1 )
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
    v17 = v16;
    if ( v16 > 0xFFFF )
    {
      v12 = -1073741811;
      CmpRecordParseFailure(a6, 65872, -1073741811);
    }
    else
    {
      v18 = a6;
      if ( (*(_DWORD *)(a6 + 160) & 1) == 0 )
      {
        CmpAttachToRegistryProcess((PRKAPC_STATE)(a6 + 168));
        *(_DWORD *)(v18 + 160) |= 1u;
      }
      if ( a4 )
      {
        v27 = CmpConstructNameWithStatus(*(_QWORD *)(v15 + 72), &Privileges);
        v12 = v27;
        if ( v27 < 0 )
        {
          CmpRecordParseFailure(v18, 66048, v27);
          goto LABEL_3;
        }
      }
      else
      {
        v19 = CmpConstructNameWithStatus(v15, &Privileges);
        v12 = v19;
        if ( v19 < 0 )
        {
          CmpRecordParseFailure(v18, 66304, v19);
          goto LABEL_3;
        }
      }
      DestinationString.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v17, '66MC');
      if ( DestinationString.Buffer )
      {
        DestinationString.MaximumLength = v17;
        DestinationString.Length = 0;
        if ( RtlUnicodeStringValidateWorker_1(&DestinationString, v20, v21) >= 0 )
        {
          v32 = Privileges;
          if ( RtlUnicodeStringValidateWorker_1((PCUNICODE_STRING)Privileges, v22, v23) >= 0 )
          {
            Luid = 0LL;
            v36 = (unsigned __int64)(unsigned __int16)v17 >> 1;
            v37 = 0LL;
            if ( v32 )
            {
              Luid = (_WORD *)v32->Privilege[0].Luid;
              v37 = (unsigned __int64)LOWORD(v32->PrivilegeCount) >> 1;
            }
            if ( (unsigned __int16)v17 >= 2u )
            {
              do
              {
                if ( !v37 )
                {
                  break;
                }
                --v37;
                *v33++ = *Luid++;
                ++v34;
                --v36;
              }
              while ( v36 );
            }
          }
          v24 = 2 * v34;
          DestinationString.Length = v24;
        }
        if ( a4 )
        {
          if ( (unsigned int)v24 + 2 <= (unsigned __int16)v17 )
          {
            DestinationString.Length = v24 + 2;
            DestinationString.Buffer[(unsigned __int64)v24 >> 1] = 92;
          }
          RtlUnicodeStringCat(&DestinationString, SourceString);
        }
        v25 = a7;
        ExFreePoolWithTag(a7->Buffer, 0);
        *v25 = DestinationString;
        RtlInitUnicodeString(&DestinationString, 0LL);
        *(_DWORD *)(v18 + 24) |= 0x10u;
        v12 = 872;
        v26 = *(unsigned __int8 *)(v18 + 426);
        if ( (unsigned __int8)v26 < 4u )
        {
          *(_DWORD *)(v18 + 8 * v26 + 428) = 872;
          *(_DWORD *)(v18 + 8LL * (unsigned __int8)(*(_BYTE *)(v18 + 426))++ + 432) = 66816;
        }
      }
      else
      {
        v12 = -1073741670;
        CmpRecordParseFailure(v18, 66560, -1073741670);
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
  if ( v40[1] )
  {
    CmSiFreeMemory(v40[1]);
  }
  return v12;
}
