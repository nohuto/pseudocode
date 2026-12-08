/*
 * XREFs of SepCaptureTokenSecurityAttributesInformation
 * Callers:
 *     NtCreateTokenEx
 *     SepCaptureTokenSecurityAttributesAndOperationsInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     RtlCompareUnicodeStrings
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 *     SepCaptureFqbnArray
 *     SepCaptureInt64Array
 *     SepCaptureOctetStringArray
 *     SepCaptureUnicodeStringArray
 */

__int64 __fastcall SepCaptureTokenSecurityAttributesInformation(
        PTOKEN_SECURITY_ATTRIBUTES_INFORMATION a1,
        unsigned int *a2,
        int a3,
        char a4,
        char a5,
        _QWORD *a6)
{
  _WORD *Pool2; // rax
  _WORD *v10; // r14
  _WORD *v11; // rsi
  unsigned int v12; // eax
  unsigned int v13; // r13d
  int ULongFromUser; // eax
  int v15; // eax
  unsigned __int64 v16; // rcx
  unsigned int v17; // r12d
  NTSTATUS v18; // edi
  _WORD *v19; // rax
  volatile void *v20; // rdx
  __int64 v21; // r8
  unsigned int v22; // r12d
  PVOID v23; // rcx
  size_t v24; // rax
  volatile void *v25; // rdx
  unsigned int v26; // r13d
  unsigned int v27; // edx
  int v28; // eax
  unsigned int v29; // r13d
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  LONG v33; // eax
  unsigned int v34; // r12d
  unsigned int i; // r12d
  void *v36; // rcx
  char v37; // [rsp+30h] [rbp-78h]
  unsigned int v38; // [rsp+38h] [rbp-70h]
  unsigned int v39; // [rsp+3Ch] [rbp-6Ch]
  PVOID v40; // [rsp+40h] [rbp-68h] BYREF
  int v41; // [rsp+48h] [rbp-60h]
  int v42; // [rsp+4Ch] [rbp-5Ch]
  PVOID P; // [rsp+58h] [rbp-50h]
  __int64 v44; // [rsp+60h] [rbp-48h]
  PVOID v45; // [rsp+68h] [rbp-40h]
  __int64 v46; // [rsp+70h] [rbp-38h]
  int v49; // [rsp+C8h] [rbp+20h]

  v42 = 0;
  v40 = 0LL;
  if ( !a4 )
  {
    return 3221225659LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'tAeS');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v44 = (__int64)Pool2;
  v11 = 0LL;
  v45 = 0LL;
  v12 = 0;
  v39 = 0;
  v37 = 0;
  P = 0LL;
  v13 = 0;
  v38 = 0;
  *(_OWORD *)v10 = 0LL;
  if ( a4 != 1 )
  {
    v18 = 0;
    goto LABEL_73;
  }
  if ( !a2 || (ULongFromUser = RtlReadULongFromUser(a2), v42 = ULongFromUser, !a3) || ULongFromUser == 1 )
  {
    v37 = 1;
  }
  *v10 = RtlReadUShortFromUser(&a1->Version);
  v10[1] = RtlReadUShortFromUser(&a1->Reserved);
  v15 = RtlReadULongFromUser(&a1->AttributeCount);
  *((_DWORD *)v10 + 1) = v15;
  if ( !v15 )
  {
    *a6 = v10;
    return 0LL;
  }
  *((_QWORD *)v10 + 1) = RtlReadULong64FromUser((__int64)&a1->AttributeV1);
  v16 = 40LL * *((unsigned int *)v10 + 1);
  v17 = 40 * *((_DWORD *)v10 + 1);
  if ( v16 > 0xFFFFFFFF )
  {
    v17 = -1;
  }
  v18 = v16 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v16 > 0xFFFFFFFF )
  {
    ExFreePoolWithTag(v10, 0);
    return (unsigned int)v18;
  }
  v19 = ExAllocatePool2(POOL_FLAG_PAGED, v17, 'tAeS');
  v11 = v19;
  v45 = v19;
  if ( !v19 )
  {
    ExFreePoolWithTag(v10, 0);
    return 3221225626LL;
  }
  v20 = (volatile void *)*((_QWORD *)v10 + 1);
  if ( v17 && ((unsigned __int8)v20 & 3) != 0 )
  {
LABEL_28:
    ExRaiseDatatypeMisalignment();
  }
  RtlCopyFromUser(v19, v20, v17);
  v22 = 0;
  v41 = 0;
  while ( v22 < *((_DWORD *)v10 + 1) )
  {
    if ( !v11[20 * v22] )
    {
LABEL_23:
      v18 = STATUS_INVALID_PARAMETER;
      goto LABEL_57;
    }
    v23 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)v11[20 * v22], 'tAeS');
    P = v23;
    if ( !v23 )
    {
      v18 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_57;
    }
    v24 = (unsigned __int16)v11[20 * v22];
    v25 = *(volatile void **)&v11[20 * v22 + 4];
    if ( (_WORD)v24 && ((unsigned __int8)v25 & 1) != 0 )
    {
      goto LABEL_28;
    }
    RtlCopyFromUser(v23, v25, v24);
    *(_QWORD *)&v11[20 * v22 + 4] = P;
    ++v39;
    P = 0LL;
    v41 = ++v22;
  }
  v26 = 0;
  v41 = 0;
  while ( v26 < *((_DWORD *)v10 + 1) )
  {
    v27 = *(_DWORD *)&v11[20 * v26 + 12];
    if ( !v27 )
    {
      if ( !a5 )
      {
        goto LABEL_23;
      }
      *(_QWORD *)&v11[20 * v26 + 16] = 0LL;
      ++v38;
      goto LABEL_52;
    }
    switch ( v11[20 * v26 + 8] )
    {
      case 1:
      case 2:
LABEL_47:
        v28 = SepCaptureInt64Array(*(volatile void **)&v11[20 * v26 + 16], v27, v21, &v40);
LABEL_48:
        v18 = v28;
        if ( v28 >= 0 )
        {
          *(_QWORD *)&v11[20 * v26 + 16] = v40;
        }
        break;
      case 3:
        v28 = SepCaptureUnicodeStringArray(*(_QWORD *)&v11[20 * v26 + 16], v27, 1, (__int64 *)&v40);
        goto LABEL_48;
      case 4:
        v28 = SepCaptureFqbnArray(*(volatile void **)&v11[20 * v26 + 16], v27, v21, &v40);
        goto LABEL_48;
      case 5:
        goto LABEL_43;
      case 6:
        goto LABEL_47;
      case 0x10:
LABEL_43:
        v18 = SepCaptureOctetStringArray(*(volatile void **)&v11[20 * v26 + 16], v27, v21, &v40);
        if ( v18 >= 0 )
        {
          *(_QWORD *)&v11[20 * v26 + 16] = v40;
        }
        break;
      default:
        v18 = STATUS_NOT_SUPPORTED;
        break;
    }
    if ( v18 < 0 )
    {
      goto LABEL_57;
    }
    ++v38;
    v40 = 0LL;
LABEL_52:
    v41 = ++v26;
  }
  if ( v18 >= 0 )
  {
    *((_QWORD *)v10 + 1) = v11;
    if ( !v37 && a3 != *((_DWORD *)v10 + 1) )
    {
      v18 = STATUS_INVALID_PARAMETER;
    }
  }
LABEL_57:
  if ( v18 >= 0 )
  {
    v29 = 0;
    if ( *((_DWORD *)v10 + 1) )
    {
      while ( 2 )
      {
        v30 = v29;
        if ( v37 )
        {
          v42 = 2;
LABEL_63:
          v31 = 0LL;
          v32 = 5 * v30;
          v44 = v32;
          while ( 1 )
          {
            v49 = v31;
            if ( (unsigned int)v31 >= 4 )
            {
              break;
            }
            v46 = 3 * v31;
            v33 = RtlCompareUnicodeStrings(
                    *(PCWCH *)&v11[4 * v32 + 4],
                    (unsigned __int64)(unsigned __int16)v11[4 * v32] >> 1,
                    (PCWCH)SepValidAttributesTypes[3 * v31 + 1],
                    (unsigned __int64)LOWORD(SepValidAttributesTypes[3 * v31]) >> 1,
                    1u);
            v32 = v44;
            if ( !v33 )
            {
              if ( (unsigned __int16)v11[4 * v44 + 8] != LODWORD(SepValidAttributesTypes[v46 + 2]) )
              {
                v18 = STATUS_INVALID_PARAMETER;
              }
              if ( *(_DWORD *)&v11[4 * v44 + 12] < HIDWORD(SepValidAttributesTypes[v46 + 2]) )
              {
                v18 = STATUS_INVALID_PARAMETER;
              }
              break;
            }
            v31 = (unsigned int)(v49 + 1);
          }
        }
        else
        {
          v42 = RtlReadULongFromUser(&a2[v29]);
          if ( ((v42 - 2) & 0xFFFFFFFD) == 0 )
          {
            v30 = v29;
            goto LABEL_63;
          }
        }
        if ( ++v29 >= *((_DWORD *)v10 + 1) )
        {
          break;
        }
        continue;
      }
    }
  }
  v13 = v38;
  v12 = v39;
LABEL_73:
  if ( v18 >= 0 )
  {
    *a6 = v10;
  }
  else
  {
    if ( v11 )
    {
      v34 = 0;
      if ( v12 )
      {
        do
        {
          ExFreePoolWithTag(*(PVOID *)&v11[20 * v34++ + 4], 0);
        }
        while ( v34 < v39 );
        v13 = v38;
      }
      for ( i = 0; i < v13; ++i )
      {
        v36 = *(void **)&v11[20 * i + 16];
        if ( v36 )
        {
          ExFreePoolWithTag(v36, 0);
        }
      }
      ExFreePoolWithTag(v11, 0);
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    if ( v40 )
    {
      ExFreePoolWithTag(v40, 0);
    }
    ExFreePoolWithTag(v10, 0);
  }
  return (unsigned int)v18;
}
