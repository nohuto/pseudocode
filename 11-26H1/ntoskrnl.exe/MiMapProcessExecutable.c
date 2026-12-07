/*
 * XREFs of MiMapProcessExecutable
 * Callers:
 *     MmInitializeProcessAddressSpace
 * Callees:
 *     MiCfgInitializeProcess
 *     MiCommitInitialVadMetadataBits
 *     MiFillPteHierarchy
 *     MiMapAllImageScpPages
 *     MiReadPteShadow
 *     MmMapViewOfSectionEx
 *     PsMapSystemDlls
 *     PsSessionCreate
 */

__int64 __fastcall MiMapProcessExecutable(ULONG_PTR a1, ULONG_PTR a2, _DWORD *a3)
{
  int v3; // eax
  int v7; // ecx
  int v8; // esi
  __int64 result; // rax
  unsigned int v10; // r14d
  unsigned __int64 v11; // rcx
  int v12; // edx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  struct _KLOCK_ENTRIES *v19; // r9
  int v20; // r9d
  __int64 *v21; // rcx
  __int64 v22; // rax
  int v23; // [rsp+58h] [rbp-11h]
  __int64 v24; // [rsp+70h] [rbp+7h] BYREF
  __int128 v25; // [rsp+78h] [rbp+Fh] BYREF
  _OWORD v26[2]; // [rsp+88h] [rbp+1Fh] BYREF
  unsigned __int64 v27; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v28; // [rsp+E8h] [rbp+7Fh] BYREF

  v3 = *(_DWORD *)(a2 + 56);
  v28 = 0LL;
  v27 = 0LL;
  v24 = 0LL;
  memset(v26, 0, sizeof(v26));
  v25 = 0LL;
  if ( (v3 & 0x20) == 0 )
  {
    return 3221225545LL;
  }
  if ( (*a3 & 0x80u) == 0 || (result = PsSessionCreate(), (int)result >= 0) )
  {
    v7 = (*a3 & 0x10) != 0 ? 0x20000000 : 0;
    v28 = 0LL;
    v27 = 0LL;
    v8 = 4;
    v24 = 0LL;
    *(_QWORD *)&v25 = 5LL;
    *((_QWORD *)&v25 + 1) = 32LL;
    result = MmMapViewOfSectionEx(
               a2,
               a1,
               (__int64 *)&v27,
               &v24,
               &v28,
               v7,
               4,
               (unsigned __int64 *)&v25,
               1u,
               0,
               0LL,
               v23,
               0x2000000);
    v10 = result;
    if ( (int)result >= 0 )
    {
      v11 = v27;
      v12 = 0;
      *(_QWORD *)(a1 + 688) = v27;
      if ( (*a3 & 0x10) != 0 )
      {
        MiFillPteHierarchy(v11, (unsigned __int64 *)v26);
        while ( 1 )
        {
          v20 = v8--;
          v21 = (__int64 *)*((_QWORD *)v26 + v8);
          v22 = *v21;
          if ( (unsigned __int64)v21 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v21 <= 0xFFFFF6FB7DBED7F8uLL )
          {
            LOBYTE(v22) = MiReadPteShadow((unsigned __int64)v21, *v21);
          }
          if ( (v22 & 1) == 0 )
          {
LABEL_23:
            *a3 &= ~0x10u;
            goto LABEL_24;
          }
          if ( (v22 & 0x80u) != 0LL )
          {
            break;
          }
          if ( v20 == 2 )
          {
            goto LABEL_23;
          }
        }
        v12 = 1;
        if ( (*a3 & 0x20) != 0 )
        {
          goto LABEL_5;
        }
LABEL_24:
        v12 = 0;
      }
LABEL_5:
      result = PsMapSystemDlls(a1, v12);
      if ( (int)result >= 0 )
      {
        result = MiCfgInitializeProcess(a1);
        if ( (int)result >= 0 )
        {
          result = MiCommitInitialVadMetadataBits(v14, v13, v15, v16);
          if ( (int)result >= 0 )
          {
            MiMapAllImageScpPages(a1, v17, v18, v19);
            return v10;
          }
        }
      }
    }
  }
  return result;
}
