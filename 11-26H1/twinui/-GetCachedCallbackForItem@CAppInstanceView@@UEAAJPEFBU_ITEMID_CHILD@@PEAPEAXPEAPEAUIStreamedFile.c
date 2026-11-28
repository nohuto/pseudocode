/*
 * XREFs of ?GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x18028D880
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800A63E0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x180284B84 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ @ 0x180297328 (-_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ.c)
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x180297A70 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?_GetPlmSentinel@@YAJPEBG0W4GET_PACKAGE_SENTINEL_DISPOSITION@@PEAPEAX@Z @ 0x180386A3C (-_GetPlmSentinel@@YAJPEBG0W4GET_PACKAGE_SENTINEL_DISPOSITION@@PEAPEAX@Z.c)
 *     ?GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x180392628 (-GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceView::GetCachedCallbackForItem(
        CAppInstanceView *this,
        const ITEMIDLIST *a2,
        void **a3,
        struct IStreamedFileDataRequestedCallback **a4)
{
  int Value; // ebx
  unsigned __int8 **v9; // r9
  __int64 v10; // r8
  unsigned __int16 **v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  void *v14; // rax
  int *v16; // [rsp+20h] [rbp-30h]
  unsigned __int8 v17[16]; // [rsp+40h] [rbp-10h] BYREF
  void *v18; // [rsp+90h] [rbp+40h] BYREF
  HLOCAL hMem; // [rsp+A0h] [rbp+50h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp+58h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  Value = CAppInstanceView::_EnsureCallbackHashTable((CAppInstanceView *)((char *)this - 128));
  if ( Value >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    Value = DisplayNameOfAsString(*((struct IShellFolder **)this + 19), a2, 0x8001u, (LPWSTR *)&pv);
    if ( Value >= 0 )
    {
      *(_QWORD *)v17 = 0LL;
      v10 = -1LL;
      do
        ++v10;
      while ( *((_WORD *)pv + v10) );
      Value = CByteHashTable::_GetValue(
                (CAppInstanceView *)((char *)this + 280),
                (const unsigned __int8 *)pv,
                2 * (int)v10 + 2,
                v9,
                v16,
                v17,
                8);
      if ( Value >= 0 )
      {
        hMem = 0LL;
        LocalFree(0LL);
        Value = CallerIdentity::GetPsmKeyFromProcessId(*((_DWORD *)this + 31), &hMem, v11);
        if ( Value >= 0 )
        {
          v18 = 0LL;
          Value = _GetPlmSentinel(v12, hMem, v13, &v18);
          if ( Value >= 0 )
          {
            Value = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IStreamedFileDataRequestedCallback **))v17)(
                      *(_QWORD *)v17,
                      &GUID_fd1cd0ec_09b7_43e3_845d_69f6b4b02922,
                      a4);
            if ( Value >= 0 )
            {
              v14 = v18;
              v18 = 0LL;
              *a3 = v14;
            }
          }
          CAutoHandle<void *>::~CAutoHandle<void *>(&v18);
        }
        LocalFree(hMem);
      }
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)Value;
}
