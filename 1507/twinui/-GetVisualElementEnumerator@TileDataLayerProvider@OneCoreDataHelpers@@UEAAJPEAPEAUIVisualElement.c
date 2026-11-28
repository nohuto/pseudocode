/*
 * XREFs of ?GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElementEnumerator@@@Z @ 0x180033C20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180033E2C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall OneCoreDataHelpers::TileDataLayerProvider::GetVisualElementEnumerator(
        OneCoreDataHelpers::TileDataLayerProvider *this,
        struct IVisualElementEnumerator **a2)
{
  RTL_SRWLOCK *v4; // r15
  void *v5; // rdi
  LPVOID v6; // rbx
  int v7; // eax
  struct IVisualElementEnumerator *v8; // rdi
  HRESULT v9; // eax
  unsigned __int32 v10; // ebp
  LPVOID v11; // rbp
  __int64 v12; // rbx
  __int64 (__fastcall **v14)(LPVOID, GUID *, __int64 *); // rax
  int v15; // eax
  unsigned int v16; // eax
  int v17; // ecx
  bool v18; // di
  __int64 v19; // rbp
  LPVOID v20; // rdi
  int ppv; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  LPVOID v23; // [rsp+60h] [rbp+8h] BYREF
  __int64 v24; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (RTL_SRWLOCK *)((char *)this + 16);
  v23 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 16, &v24);
  v5 = (void *)*((_QWORD *)this + 5);
  v6 = v23;
  if ( v23 != v5 )
  {
    if ( v5 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*((_QWORD *)this + 5));
      v6 = v23;
    }
    v23 = v5;
    if ( v6 )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v24);
  v7 = *((_DWORD *)this + 12);
  if ( (v7 & 1) != 0 )
    goto LABEL_36;
  v8 = (struct IVisualElementEnumerator *)v23;
  if ( !v23 )
    goto LABEL_8;
  if ( (v7 & 2) != 0 )
    goto LABEL_18;
  v14 = *(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))v23;
  v24 = 0LL;
  v15 = (*v14)(v23, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v24);
  v18 = 1;
  if ( v15 != -2147417848 && v15 != -2147418094 && v15 != -2147418105 )
  {
    v16 = v15 + 2147023179;
    if ( v16 > 9 || (v17 = 545, !_bittest(&v17, v16)) )
      v18 = 0;
  }
  v19 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  if ( v18 )
  {
LABEL_36:
    v20 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v20 + 16LL))(v20);
    }
LABEL_8:
    v9 = CoCreateInstance(
           &GUID_4661626c_9f41_40a9_b3f5_5580e80cb347,
           0LL,
           4u,
           &GUID_93af7f9c_2f24_4377_be59_a3a109d0ac64,
           &v23);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x46,
        (unsigned int)"shell\\lib\\onecoretdlhelpers\\onecoredatahelpers.cpp",
        (const char *)(unsigned int)v9,
        ppv);
      v8 = (struct IVisualElementEnumerator *)v23;
      goto LABEL_21;
    }
    if ( (*((_BYTE *)this + 48) & 1) == 0 )
    {
      AcquireSRWLockExclusive(v4);
      v8 = (struct IVisualElementEnumerator *)v23;
      if ( *((LPVOID *)this + 5) != v23 )
      {
        v11 = v23;
        if ( v23 )
        {
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v23 + 8LL))(v23);
          v8 = (struct IVisualElementEnumerator *)v23;
        }
        v12 = *((_QWORD *)this + 5);
        *((_QWORD *)this + 5) = v11;
        if ( v12 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          v8 = (struct IVisualElementEnumerator *)v23;
        }
      }
      if ( !v4 )
        goto LABEL_18;
      ReleaseSRWLockExclusive(v4);
    }
  }
  v8 = (struct IVisualElementEnumerator *)v23;
LABEL_18:
  if ( v8 )
  {
    (*(void (__fastcall **)(struct IVisualElementEnumerator *))(*(_QWORD *)v8 + 8LL))(v8);
    v8 = (struct IVisualElementEnumerator *)v23;
  }
  *a2 = v8;
  v10 = 0;
LABEL_21:
  if ( v8 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(struct IVisualElementEnumerator *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v10;
}
