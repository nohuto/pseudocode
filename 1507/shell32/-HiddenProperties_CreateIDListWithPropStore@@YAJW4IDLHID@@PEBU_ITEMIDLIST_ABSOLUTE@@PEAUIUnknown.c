/*
 * XREFs of ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1802020EC
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18006DA70 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x180202BB4 (-UShortAdd@@YAJGGPEAG@Z.c)
 *     ILAppendHiddenID @ 0x1804EFF04 (ILAppendHiddenID.c)
 *     ILRemoveHiddenID @ 0x1804F02B4 (ILRemoveHiddenID.c)
 */

__int64 __fastcall HiddenProperties_CreateIDListWithPropStore(
        __int64 a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        __int64 *a4)
{
  int v7; // esi
  int v8; // eax
  void *v9; // rbx
  unsigned __int16 v10; // r15
  rsize_t v11; // r14
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // r14
  void *v15; // rcx
  unsigned __int16 v17[2]; // [rsp+20h] [rbp-30h] BYREF
  _DWORD SourceSize[3]; // [rsp+24h] [rbp-2Ch] BYREF
  void *pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h] BYREF
  _WORD Source[2]; // [rsp+40h] [rbp-10h] BYREF
  int v22; // [rsp+44h] [rbp-Ch]

  *a4 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
  v7 = (**a3)(a3, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v20);
  if ( v7 >= 0 )
  {
    pv = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, void **, _DWORD *))(*(_QWORD *)v20 + 40LL))(v20, &pv, SourceSize);
    if ( v7 >= 0 )
    {
      *(_QWORD *)&SourceSize[1] = 0LL;
      v8 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&SourceSize[1]);
      v9 = *(void **)&SourceSize[1];
      v7 = v8;
      if ( v8 >= 0 )
      {
        ILRemoveHiddenID(*(_QWORD *)&SourceSize[1], 3203334177LL);
        if ( SourceSize[0] <= 0xFFFFu )
        {
          v7 = UShortAdd(8u, SourceSize[0], v17);
          if ( v7 >= 0 )
          {
            v10 = v17[0];
            *(_QWORD *)&SourceSize[1] = 0LL;
            v11 = v17[0];
            v12 = 0LL;
            if ( is_mul_ok(v17[0], 1uLL) )
            {
              v13 = CTCoAllocPolicy::Alloc((void *)1, 1, v17[0], (void **)&SourceSize[1]);
              v12 = *(_QWORD *)&SourceSize[1];
              v7 = v13;
              if ( v13 >= 0 )
              {
                Source[0] = v10;
                Source[1] = 0;
                v22 = -1091633119;
                memcpy_s(*(void *const *)&SourceSize[1], v11, Source, 8uLL);
                memcpy_s((void *const)(v12 + 8), v11 - 8, pv, SourceSize[0]);
                v14 = ILAppendHiddenID(v9);
                CoTaskMemFree(0LL);
                v9 = (void *)v14;
                if ( v14 )
                {
                  v7 = 0;
                  *a4 = v14;
                  v9 = 0LL;
                }
                else
                {
                  v7 = -2147024882;
                }
              }
            }
            else
            {
              v7 = -2147024362;
            }
            CoTaskMemFree((LPVOID)v12);
          }
        }
        else
        {
          v7 = -2147024362;
        }
      }
      CoTaskMemFree(v9);
    }
    v15 = pv;
    pv = 0LL;
    CoTaskMemFree(v15);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
  return (unsigned int)v7;
}
