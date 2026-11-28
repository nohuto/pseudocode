/*
 * XREFs of ?GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@PEAI12PEAPEAK22@Z @ 0x1803B0820
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YAJKKPEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x1803AF2C4 (--$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YAJKKPEAPEAUINDIVIDUAL_CONF.c)
 *     ?_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLICT_ITEM_METADATA@@@Z @ 0x1803B3F74 (-_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLIC.c)
 *     SafeFreeConflictItemMetadata @ 0x1803B60F8 (SafeFreeConflictItemMetadata.c)
 */

__int64 __fastcall CConflictInterrupt::GetConflictFilterMapping(
        __int64 a1,
        int a2,
        LPVOID *a3,
        unsigned int *a4,
        LPVOID *a5,
        unsigned int *Status,
        PPROG_INVOKE_SETTING pInvokeSetting,
        unsigned int *a8,
        _DWORD *a9)
{
  void *v11; // rsi
  unsigned int v12; // r12d
  __int64 *v13; // rdi
  __int64 v14; // rax
  __int64 (__fastcall *v15)(__int64 *, unsigned int *); // rbx
  int v16; // ebx
  __int64 (__fastcall ***v17)(_QWORD, GUID *, struct IFileOperationConflictItemsMetadata **); // rdi
  unsigned int v18; // r15d
  unsigned int v19; // r13d
  void *v20; // rcx
  unsigned int v21; // edi
  int v22; // edi
  void *v23; // rcx
  void *v24; // rcx
  int v25; // eax
  CConflictInterrupt *v26; // rcx
  unsigned int v27; // ebx
  _DWORD *v28; // r12
  _DWORD *v29; // rsi
  char v30; // r14
  CConflictInterrupt *v31; // rcx
  _DWORD *v32; // rax
  void *v33; // rcx
  void *v34; // rcx
  LPVOID *v35; // rcx
  _DWORD *v36; // rcx
  CConflictInterrupt *v37; // rcx
  unsigned int v38; // r12d
  unsigned int *v39; // rsi
  int v40; // ebx
  _DWORD *v41; // r13
  bool v42; // sf
  int v43; // eax
  unsigned int SecuritySet; // [rsp+20h] [rbp-D9h]
  unsigned int v46; // [rsp+24h] [rbp-D5h]
  int v47; // [rsp+28h] [rbp-D1h]
  int v48; // [rsp+28h] [rbp-D1h]
  void *v49; // [rsp+30h] [rbp-C9h] BYREF
  int v50; // [rsp+38h] [rbp-C1h]
  LPVOID pv; // [rsp+40h] [rbp-B9h] BYREF
  LPVOID v52[2]; // [rsp+48h] [rbp-B1h] BYREF
  unsigned int *v53; // [rsp+58h] [rbp-A1h]
  unsigned int *v54; // [rsp+60h] [rbp-99h]
  LPVOID *v55; // [rsp+68h] [rbp-91h]
  LPVOID *v56; // [rsp+70h] [rbp-89h]
  _QWORD *v57; // [rsp+78h] [rbp-81h]
  _DWORD *v58; // [rsp+80h] [rbp-79h]
  unsigned int *v59; // [rsp+88h] [rbp-71h]
  struct IFileOperationConflictItemsMetadata *v60; // [rsp+90h] [rbp-69h] BYREF
  unsigned int v61; // [rsp+98h] [rbp-61h] BYREF
  _QWORD v62[4]; // [rsp+A0h] [rbp-59h] BYREF
  unsigned int v63; // [rsp+C0h] [rbp-39h]
  _QWORD v64[4]; // [rsp+C8h] [rbp-31h] BYREF
  int v65; // [rsp+E8h] [rbp-11h]

  v11 = 0LL;
  *a3 = 0LL;
  v12 = 0;
  v56 = a3;
  *a5 = 0LL;
  *(_QWORD *)pInvokeSetting = 0LL;
  *a4 = 0;
  *Status = 0;
  *a8 = 0;
  *a9 = 0;
  v13 = *(__int64 **)(a1 + 32);
  v55 = a5;
  v54 = a4;
  v53 = Status;
  v14 = *v13;
  v57 = pInvokeSetting;
  v59 = a8;
  v58 = a9;
  v15 = *(__int64 (__fastcall **)(__int64 *, unsigned int *))(v14 + 24);
  pv = 0LL;
  v52[0] = 0LL;
  SecuritySet = 0;
  v46 = 0;
  v50 = 0;
  v16 = v15(v13, &v61);
  if ( v16 < 0 )
    goto LABEL_51;
  v17 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IFileOperationConflictItemsMetadata **))(a1 + 32);
  v60 = 0LL;
  v18 = v61 >> 1;
  v19 = 0;
  v16 = (**v17)(v17, &GUID_b3cd19c7_42fc_417d_a831_9394e78705b4, &v60);
  if ( v16 < 0 )
    goto LABEL_6;
  if ( !a2 )
  {
    pv = 0LL;
    v21 = v18;
    if ( !is_mul_ok(v18, 8uLL) )
    {
      v16 = -2147024362;
      goto LABEL_40;
    }
    v16 = CTCoAllocPolicy::Alloc(v20, 1, 8LL * v18, &pv);
    if ( v16 >= 0 )
    {
      v52[0] = 0LL;
      if ( !is_mul_ok(0LL, 8uLL) )
      {
LABEL_38:
        v16 = -2147024362;
        goto LABEL_39;
      }
      v16 = CTCoAllocPolicy::Alloc(v33, 1, 0LL, v52);
      if ( v16 >= 0 )
      {
        v49 = 0LL;
        if ( is_mul_ok(v18, 4uLL) )
        {
          v48 = CTCoAllocPolicy::Alloc(v34, 1, 4LL * v18, &v49);
          v16 = v48;
          if ( v48 >= 0 && (v38 = 0, v18) )
          {
            v39 = (unsigned int *)v49;
            v40 = 0;
            v41 = pv;
            do
            {
              *v41 = v38;
              *v39++ = v38;
              v42 = (int)CConflictInterrupt::_GetItemMetadata(v37, 2 * v38, v60, (struct CONFLICT_ITEM_METADATA *)v62) < 0;
              v37 = 0LL;
              v43 = 0;
              if ( !v42 )
                v37 = (CConflictInterrupt *)v63;
              v41[1] = (_DWORD)v37;
              LOBYTE(v43) = (_DWORD)v37 != 0;
              ++v38;
              v40 += v43;
              v41 += 2;
            }
            while ( v38 < v18 );
            v11 = v49;
            v21 = v18;
            v50 = v40;
            v12 = 0;
            v16 = v48;
          }
          else
          {
            v11 = v49;
            v21 = v18;
            v12 = 0;
          }
          goto LABEL_41;
        }
        goto LABEL_38;
      }
    }
LABEL_39:
    v21 = v18;
    goto LABEL_40;
  }
  if ( a2 != 1 )
  {
    v16 = -2147024809;
LABEL_6:
    v21 = 0;
    goto LABEL_41;
  }
  pv = 0LL;
  if ( !is_mul_ok(v18, 8uLL) )
    goto LABEL_12;
  v22 = ((v18 * (unsigned __int128)8uLL) >> 64) + 1;
  v16 = CTCoAllocPolicy::Alloc(v20, (unsigned __int8)((v18 * (unsigned __int128)8uLL) >> 64) + 1, 8LL * v18, &pv);
  if ( v16 < 0 )
    goto LABEL_13;
  v52[0] = 0LL;
  if ( !is_mul_ok(v18, 8uLL) )
  {
LABEL_12:
    v16 = -2147024362;
    goto LABEL_13;
  }
  v16 = CTCoAllocPolicy::Alloc(v23, v22, 8LL * v18, v52);
  if ( v16 < 0 )
  {
LABEL_13:
    v21 = 0;
LABEL_40:
    v12 = 0;
    goto LABEL_41;
  }
  v49 = 0LL;
  if ( !is_mul_ok(v18, (unsigned int)((v18 * (unsigned __int128)8uLL) >> 64) + 4) )
    goto LABEL_12;
  v25 = CTCoAllocPolicy::Alloc(v24, v22, v18 * (unsigned __int64)(unsigned int)(v22 + 3), &v49);
  v11 = v49;
  v16 = v25;
  if ( v25 < 0 )
  {
    v21 = 0;
    v12 = 0;
  }
  else
  {
    v27 = 0;
    if ( v18 )
    {
      v28 = v49;
      v29 = pv;
      do
      {
        v47 = 0;
        v30 = 0;
        if ( (int)CConflictInterrupt::_GetItemMetadata(v26, v19, v60, (struct CONFLICT_ITEM_METADATA *)v64) < 0 )
          goto LABEL_26;
        v47 = v65;
        if ( (int)CConflictInterrupt::_GetItemMetadata(v31, v19 + 1, v60, (struct CONFLICT_ITEM_METADATA *)v62) >= 0 )
        {
          if ( v64[0] == v62[0] && v64[1] == v62[1] )
            v30 = ((v18 * (unsigned __int128)8uLL) >> 64) + 1;
          else
            v30 = 0;
          SafeFreeConflictItemMetadata(v62);
        }
        SafeFreeConflictItemMetadata(v64);
        if ( v30 )
        {
          *v28 = -1;
          v32 = v52[0];
          *((_DWORD *)v52[0] + 2 * v46 + 1) = v47;
          v32[2 * v46] = v27;
          v46 += v22;
        }
        else
        {
LABEL_26:
          v50 += v47 != 0;
          v29[2 * SecuritySet + 1] = v47;
          v29[2 * SecuritySet] = v27;
          *v28 = SecuritySet;
          v26 = (CConflictInterrupt *)(v22 + SecuritySet);
          SecuritySet += v22;
        }
        v27 += v22;
        v19 += 2;
        ++v28;
      }
      while ( v27 < v18 );
      v11 = v49;
    }
    v21 = SecuritySet;
    v12 = v46;
    v16 = CoReduceArraySizeEmptyOnZero<INDIVIDUAL_CONFLICT_MAPPING_DATA>(v18, SecuritySet, &pv);
    if ( v16 >= 0 )
      v16 = CoReduceArraySizeEmptyOnZero<INDIVIDUAL_CONFLICT_MAPPING_DATA>(v18, v46, v52);
  }
LABEL_41:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v60);
  if ( v16 < 0 )
  {
LABEL_51:
    CoTaskMemFree(pv);
    CoTaskMemFree(v52[0]);
    CoTaskMemFree(v11);
    return (unsigned int)v16;
  }
  *v56 = pv;
  v35 = v55;
  *v54 = v21;
  *v35 = v52[0];
  v36 = v58;
  *v53 = v12;
  *v57 = v11;
  *v59 = v18;
  *v36 = v50;
  return (unsigned int)v16;
}
