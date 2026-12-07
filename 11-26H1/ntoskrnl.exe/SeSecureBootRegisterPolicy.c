/*
 * XREFs of SeSecureBootRegisterPolicy
 * Callers:
 *     SeCodeIntegrityInitializePolicy
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlULongLongToULong
 *     SepSecureBootBuildRules
 *     SepSecureBootCheckForUpdates
 *     SepSecureBootSetRegistryKey
 */

__int64 __fastcall SeSecureBootRegisterPolicy(_DWORD *BugCheckParameter2, ULONG_PTR BugCheckParameter3)
{
  ULONG_PTR v2; // rbp
  unsigned int v4; // edx
  unsigned int v5; // ecx
  _WORD *v6; // rbx
  int v7; // ebx
  unsigned int *Pool2; // rax
  unsigned int *v9; // rsi
  SIZE_T v10; // rdx
  unsigned int v11; // r9d
  unsigned int *v12; // rax
  unsigned int *v13; // rsi
  int v14; // r9d
  int v15; // r9d
  __int64 v16; // r10
  ULONG v18; // [rsp+50h] [rbp+8h] BYREF
  ULONG pulResult; // [rsp+58h] [rbp+10h] BYREF

  v2 = (unsigned int)BugCheckParameter3;
  pulResult = 0;
  v18 = 0;
  if ( (unsigned int)BugCheckParameter3 < 0x10
    || (v4 = BugCheckParameter2[2], v5 = BugCheckParameter2[3], (v4 == 0) != (v5 == 0))
    || v4 >= (unsigned int)v2
    || v5 >= (unsigned int)v2
    || v5 - 1 <= 0x3E
    || v4 + v5 > (unsigned int)v2 )
  {
LABEL_31:
    v7 = -1069350909;
    goto LABEL_32;
  }
  v6 = 0LL;
  g_SecureBootPolicyBlobHeader = *BugCheckParameter2;
  dword_140E68274 = BugCheckParameter2[1];
  xmmword_140E68278 = *(_OWORD *)(BugCheckParameter2 + 2);
  if ( BugCheckParameter2[3] )
  {
    v6 = (_WORD *)((char *)BugCheckParameter2 + (unsigned int)BugCheckParameter2[2]);
  }
  SepSecureBootSetRegistryKey((__int64)v6);
  if ( (dword_140E68274 & 8) != 0 )
  {
    SepSecureBootCheckForUpdates();
  }
  if ( !v6 )
  {
    return 0;
  }
  Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)BugCheckParameter2[3], 'bSeS');
  v9 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_14;
  }
  memmove(Pool2, v6, (unsigned int)BugCheckParameter2[3]);
  qword_140E68268 = v9;
  if ( !v6[18] && !v6[19] )
  {
    return 0;
  }
  qword_140E68260 = (__int64)v9 + v9[13] + 60;
  v7 = SepSecureBootBuildRules();
  if ( v7 < 0 )
  {
LABEL_32:
    if ( qword_140E68268 )
    {
      ExFreePoolWithTag(qword_140E68268, 0);
      qword_140E68268 = 0LL;
    }
    KeBugCheckEx(0x145u, v7, (ULONG_PTR)BugCheckParameter2, v2, 0LL);
  }
  if ( *BugCheckParameter2 >= 2u )
  {
    v10 = (unsigned int)BugCheckParameter2[5];
    if ( (_DWORD)v10 )
    {
      if ( (unsigned int)v10 < (unsigned int)v2 )
      {
        v11 = BugCheckParameter2[4];
        if ( v11 < (unsigned int)v2 && v11 <= (int)v2 - (int)v10 )
        {
          v12 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v10, 'bSeS');
          v13 = v12;
          if ( !v12 )
          {
LABEL_14:
            v7 = -1073741670;
            goto LABEL_32;
          }
          memmove(
            v12,
            (char *)BugCheckParameter2 + (unsigned int)BugCheckParameter2[4],
            (unsigned int)BugCheckParameter2[5]);
          if ( BugCheckParameter2[5] >= 0x18u )
          {
            *((_QWORD *)v13 + 1) = v13 + 6;
            if ( RtlULongLongToULong(276LL * *v13, &pulResult) >= 0 && v14 - 24 >= pulResult )
            {
              v7 = RtlULongLongToULong(32LL * v13[1], &v18);
              if ( v7 >= 0 && v15 - (int)v16 >= v18 )
              {
                g_SecureBootActivePlatformManifest = v13;
                *((_QWORD *)v13 + 2) = (char *)v13 + v16 + 24;
                LODWORD(g_SecureBootActivePlatformManifestSize) = BugCheckParameter2[5];
                return (unsigned int)v7;
              }
            }
          }
        }
      }
      goto LABEL_31;
    }
  }
  return (unsigned int)v7;
}
