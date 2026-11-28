/*
 * XREFs of ?GetAt@CAgileEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180067AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ @ 0x180067C84 (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAgileEnumerableObjectCollection::GetAt(
        CAgileEnumerableObjectCollection *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rbx
  __int64 v7; // rbp
  __int64 (__fastcall ***v8)(_QWORD, const struct _GUID *, void **); // rcx
  __int64 v9; // rdi
  int v10; // r14d
  int *v11; // rsi
  __int64 v12; // rax
  int v13; // ebx
  __int64 (__fastcall ***v14)(_QWORD, const struct _GUID *, void **); // rcx
  __int64 (__fastcall ***v16)(_QWORD, const struct _GUID *, void **); // [rsp+60h] [rbp+8h] BYREF

  v6 = a2;
  *a4 = 0LL;
  v7 = *((_QWORD *)this + 6);
  v8 = 0LL;
  v16 = 0LL;
  v9 = 0LL;
  LOBYTE(v10) = 0;
  v11 = (int *)(v7 + 120);
  if ( *(_DWORD *)(v7 + 112) != 1 )
  {
    AcquireSRWLockShared((PSRWLOCK)(v7 + 120));
LABEL_3:
    v8 = v16;
    goto LABEL_4;
  }
  if ( *v11 >= 0 )
  {
    ++*v11;
    goto LABEL_3;
  }
LABEL_4:
  if ( (unsigned int)v6 >= *(_DWORD *)(v7 + 80) )
  {
    v13 = -2147483637;
    RoOriginateError(2147483659LL, 0LL);
  }
  else
  {
    if ( v8 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **)))(*v8)[2])(v8);
    v12 = *(_QWORD *)(v7 + 96);
    v10 = *(_DWORD *)(v12 + 16 * v6 + 8);
    v9 = *(_QWORD *)(v12 + 16 * v6);
    if ( (_BYTE)v10 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v9);
    }
    else if ( v9 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(*(_QWORD *)(v12 + 16 * v6));
    }
    v13 = 0;
  }
  if ( *(_DWORD *)(v7 + 112) == 1 )
    --*v11;
  else
    ReleaseSRWLockShared((PSRWLOCK)(v7 + 120));
  if ( v13 >= 0 )
  {
    v13 = 0;
    if ( (_BYTE)v10 )
    {
      v16 = 0LL;
      v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **)))(*(_QWORD *)qword_1804E0CE0 + 40LL))(
              qword_1804E0CE0,
              *(unsigned int *)(v9 + 4),
              &GUID_00000000_0000_0000_c000_000000000046,
              &v16);
      if ( v13 >= 0 )
        XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release((void *)v9);
    }
    else
    {
      v16 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))v9;
    }
    if ( v13 >= 0 )
      v13 = (**v16)(v16, a3, a4);
  }
  v14 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **)))(*v14)[2])(v14);
  }
  return (unsigned int)v13;
}
