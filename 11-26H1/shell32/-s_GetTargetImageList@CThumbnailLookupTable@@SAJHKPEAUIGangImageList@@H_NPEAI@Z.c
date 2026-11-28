/*
 * XREFs of ?s_GetTargetImageList@CThumbnailLookupTable@@SAJHKPEAUIGangImageList@@H_NPEAI@Z @ 0x1800CFFFC
 * Callers:
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x1800CFE18 (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 *     ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z @ 0x1803E0DB4 (-_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CThumbnailLookupTable::s_GetTargetImageList(
        unsigned int a1,
        unsigned int a2,
        struct IGangImageList *a3,
        int a4,
        bool a5,
        unsigned int *a6)
{
  int v9; // ebx
  int v10; // edi
  unsigned int v11; // r12d
  __int64 v12; // rdx
  bool v13; // si
  int v15; // [rsp+30h] [rbp-68h] BYREF
  int v16; // [rsp+34h] [rbp-64h] BYREF
  __int64 v17; // [rsp+38h] [rbp-60h] BYREF
  _DWORD v18[4]; // [rsp+40h] [rbp-58h] BYREF

  *a6 = 0;
  if ( a2 <= 2 )
  {
    return 0;
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(struct IGangImageList *, _QWORD, _QWORD, __int64, _DWORD *))(*(_QWORD *)a3 + 40LL))(
           a3,
           a1,
           0LL,
           3LL,
           v18);
    if ( v9 >= 0 )
    {
      v10 = 0;
      v11 = a2 - 1;
      while ( v9 >= 0 && v10 < 3 )
      {
        v12 = (unsigned int)v18[v10];
        if ( (_DWORD)v12 )
        {
          if ( (_DWORD)v12 != v11 )
            goto LABEL_12;
          v13 = 1;
          v17 = 0LL;
          v9 = (*(__int64 (__fastcall **)(struct IGangImageList *, __int64, GUID *, __int64 *))(*(_QWORD *)a3 + 32LL))(
                 a3,
                 v12,
                 &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                 &v17);
          if ( v9 >= 0 )
          {
            v15 = 0;
            v16 = 0;
            v9 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v17 + 128LL))(v17, &v15, &v16);
            if ( v9 >= 0 )
              v13 = v15 > a4;
          }
          if ( v17 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          if ( v13 )
          {
LABEL_12:
            *a6 = v18[v10];
            return (unsigned int)v9;
          }
        }
        ++v10;
      }
    }
  }
  return (unsigned int)v9;
}
