/*
 * XREFs of ?GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@PEAI12PEAPEAK22@Z @ 0x1803827D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180082154 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     SafeFreeConflictItemMetadata @ 0x180267BD8 (SafeFreeConflictItemMetadata.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YAJKKPEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x180380FF0 (--$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YAJKKPEAPEAUINDIVIDUAL_CONF.c)
 *     ?_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLICT_ITEM_METADATA@@@Z @ 0x1803863E4 (-_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLIC.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConflictInterrupt::GetConflictFilterMapping(
        __int64 a1,
        int a2,
        LPVOID *a3,
        unsigned int *a4,
        LPVOID *a5,
        _DWORD *a6,
        void **a7,
        unsigned int *a8,
        _DWORD *a9)
{
  _DWORD *v11; // r13
  int v12; // edi
  unsigned int v13; // r12d
  __int64 v14; // r14
  unsigned int v15; // r15d
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  __int64 i; // rbx
  bool v20; // di
  int v21; // r12d
  _DWORD *v22; // rax
  _DWORD *v23; // rdx
  void *v24; // rcx
  unsigned __int64 v25; // rcx
  unsigned int v26; // r12d
  int v27; // edi
  _DWORD *v28; // rbx
  int ItemMetadata; // eax
  unsigned int v31; // [rsp+20h] [rbp-D9h]
  unsigned __int64 v32; // [rsp+28h] [rbp-D1h] BYREF
  int v33; // [rsp+30h] [rbp-C9h]
  void *v34; // [rsp+38h] [rbp-C1h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-B9h] BYREF
  LPVOID v36; // [rsp+48h] [rbp-B1h] BYREF
  unsigned __int64 v37; // [rsp+50h] [rbp-A9h] BYREF
  LPVOID *v38; // [rsp+58h] [rbp-A1h]
  unsigned int *v39; // [rsp+60h] [rbp-99h]
  LPVOID *v40; // [rsp+68h] [rbp-91h]
  _DWORD *v41; // [rsp+70h] [rbp-89h]
  void **v42; // [rsp+78h] [rbp-81h]
  unsigned int *v43; // [rsp+80h] [rbp-79h]
  _DWORD *v44; // [rsp+88h] [rbp-71h]
  unsigned int v45; // [rsp+90h] [rbp-69h] BYREF
  struct IFileOperationConflictItemsMetadata *v46; // [rsp+98h] [rbp-61h] BYREF
  __int128 v47; // [rsp+A0h] [rbp-59h] BYREF
  __int128 v48; // [rsp+B0h] [rbp-49h]
  __int64 v49; // [rsp+C0h] [rbp-39h]
  _OWORD v50[2]; // [rsp+C8h] [rbp-31h] BYREF
  __int64 v51; // [rsp+E8h] [rbp-11h]

  v39 = a4;
  v38 = a3;
  v40 = a5;
  v41 = a6;
  v42 = a7;
  v43 = a8;
  v44 = a9;
  *a3 = 0LL;
  *a5 = 0LL;
  *a7 = 0LL;
  *a4 = 0;
  *a6 = 0;
  *a8 = 0;
  *a9 = 0;
  pv = 0LL;
  v36 = 0LL;
  v11 = 0LL;
  v34 = 0LL;
  v45 = 0;
  v12 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 32) + 24LL))(*(_QWORD *)(a1 + 32), &v45);
  if ( v12 < 0 )
    goto LABEL_47;
  v13 = 0;
  v31 = 0;
  LODWORD(v14) = 0;
  v33 = 0;
  v15 = v45 >> 1;
  v46 = 0LL;
  v12 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IFileOperationConflictItemsMetadata **))(a1 + 32))(
          *(_QWORD *)(a1 + 32),
          &GUID_b3cd19c7_42fc_417d_a831_9394e78705b4,
          &v46);
  if ( v12 < 0 )
    goto LABEL_43;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      v12 = -2147024809;
      goto LABEL_43;
    }
    v32 = 0LL;
    v12 = ULongLongMult(v15, 8uLL, &v32);
    if ( v12 >= 0 )
    {
      v12 = CTCoAllocPolicy::Alloc(v16, 1, v32, &pv);
      if ( v12 >= 0 )
      {
        v32 = 0LL;
        v12 = ULongLongMult(v15, 8uLL, &v32);
        if ( v12 >= 0 )
          v12 = CTCoAllocPolicy::Alloc(v17, 1, v32, &v36);
        if ( v12 >= 0 )
        {
          v32 = 0LL;
          v12 = ULongLongMult(v15, 4uLL, &v32);
          if ( v12 >= 0 )
            v12 = CTCoAllocPolicy::Alloc(v18, 1, v32, &v34);
          if ( v12 >= 0 )
          {
            for ( i = 0LL; (unsigned int)i < v15; i = (unsigned int)(i + 1) )
            {
              v20 = 0;
              memset(v50, 0, sizeof(v50));
              v51 = 0LL;
              if ( (int)CConflictInterrupt::_GetItemMetadata(
                          (CConflictInterrupt *)v18,
                          2 * (int)i,
                          v46,
                          (struct CONFLICT_ITEM_METADATA *)v50) < 0 )
              {
                v21 = 0;
              }
              else
              {
                v21 = v51;
                v47 = 0LL;
                v48 = 0LL;
                v49 = 0LL;
                if ( (int)CConflictInterrupt::_GetItemMetadata(
                            (CConflictInterrupt *)v18,
                            (2 * i) | 1,
                            v46,
                            (struct CONFLICT_ITEM_METADATA *)&v47) >= 0 )
                {
                  if ( *(_QWORD *)&v50[0] == (_QWORD)v47 )
                    v20 = *((_QWORD *)&v50[0] + 1) == *((_QWORD *)&v47 + 1);
                  SafeFreeConflictItemMetadata((__int64)&v47);
                }
                SafeFreeConflictItemMetadata((__int64)v50);
              }
              v22 = v34;
              if ( v20 )
              {
                *((_DWORD *)v34 + i) = -1;
                v18 = v36;
                *((_DWORD *)v36 + 2 * (unsigned int)v14 + 1) = v21;
                *((_DWORD *)v18 + 2 * (unsigned int)v14) = i;
                LODWORD(v14) = v14 + 1;
              }
              else
              {
                v23 = pv;
                *((_DWORD *)pv + 2 * v31 + 1) = v21;
                v23[2 * v31] = i;
                v22[i] = v31;
                v33 += v21 != 0;
                ++v31;
              }
            }
            v13 = v31;
            v12 = CoReduceArraySizeEmptyOnZero<INDIVIDUAL_CONFLICT_MAPPING_DATA>(v15, v31, &pv);
            if ( v12 >= 0 )
              v12 = CoReduceArraySizeEmptyOnZero<INDIVIDUAL_CONFLICT_MAPPING_DATA>(v15, v14, &v36);
            goto LABEL_43;
          }
        }
      }
    }
LABEL_42:
    v13 = v31;
    goto LABEL_43;
  }
  v13 = v15;
  v31 = v15;
  v32 = 0LL;
  v12 = ULongLongMult(v15, 8uLL, &v32);
  if ( v12 < 0 || (v12 = CTCoAllocPolicy::Alloc(v24, 1, v32, &pv), v12 < 0) )
  {
    LODWORD(v14) = 0;
    goto LABEL_43;
  }
  v37 = 0LL;
  v12 = ULongLongMult(0LL, 8uLL, &v37);
  LODWORD(v32) = v12;
  if ( v12 >= 0 )
  {
    v12 = CTCoAllocPolicy::Alloc((void *)v25, 1, v37, &v36);
    LODWORD(v32) = v12;
  }
  if ( v12 >= 0 )
  {
    v37 = 0LL;
    v12 = ULongLongMult(v15, 4uLL, &v37);
    LODWORD(v32) = v12;
    if ( v12 >= 0 )
    {
      v12 = CTCoAllocPolicy::Alloc((void *)v25, 1, v37, &v34);
      LODWORD(v32) = v12;
      v11 = v34;
    }
  }
  v14 = 0LL;
  if ( v12 >= 0 )
  {
    v26 = 0;
    if ( v15 )
    {
      v27 = 0;
      do
      {
        v28 = pv;
        *((_DWORD *)pv + 2 * v14) = v26;
        v11[v14] = v26;
        v47 = 0LL;
        v48 = 0LL;
        v49 = 0LL;
        ItemMetadata = CConflictInterrupt::_GetItemMetadata(
                         (CConflictInterrupt *)v25,
                         2 * v26,
                         v46,
                         (struct CONFLICT_ITEM_METADATA *)&v47);
        v25 = 0LL;
        if ( ItemMetadata >= 0 )
          v25 = (unsigned int)v49;
        v28[2 * v14 + 1] = v25;
        v27 += v25 != 0;
        ++v26;
        ++v14;
      }
      while ( v26 < v15 );
      v33 = v27;
      LODWORD(v14) = 0;
      v12 = v32;
    }
    goto LABEL_42;
  }
LABEL_43:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v46);
  if ( v12 < 0 )
  {
    v11 = v34;
LABEL_47:
    CoTaskMemFree(pv);
    CoTaskMemFree(v36);
    CoTaskMemFree(v11);
    return (unsigned int)v12;
  }
  *v38 = pv;
  *v39 = v13;
  *v40 = v36;
  *v41 = v14;
  *v42 = v34;
  *v43 = v15;
  *v44 = v33;
  return (unsigned int)v12;
}
