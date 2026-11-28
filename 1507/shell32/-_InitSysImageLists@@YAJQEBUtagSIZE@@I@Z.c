/*
 * XREFs of ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x1800ED8E4
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800C2334 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z @ 0x1800EC674 (-IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z.c)
 *     ImageList_CoCreateInstance @ 0x1800EE16C (ImageList_CoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _InitSysImageLists(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v3; // esi
  int v4; // r13d
  __int64 v5; // rbx
  unsigned int v6; // r15d
  const struct tagSIZE *v7; // r14
  char *v8; // r12
  __int64 (__fastcall ***v9)(void *, GUID *, void **); // rdi
  int v10; // eax
  int v11; // ecx
  int v12; // r15d
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  void *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rbx
  DWORD SysColor; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rbx
  void *v34; // rdi
  int v35; // [rsp+28h] [rbp-58h]
  unsigned int v36; // [rsp+30h] [rbp-50h]
  __int64 v37; // [rsp+38h] [rbp-48h]
  void *ppv; // [rsp+40h] [rbp-40h] BYREF
  void *v39; // [rsp+48h] [rbp-38h] BYREF
  void *v40; // [rsp+50h] [rbp-30h] BYREF
  char v41[8]; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v42[2]; // [rsp+60h] [rbp-20h] BYREF

  v3 = 0;
  v36 = a2;
  v4 = 0;
  v5 = -a1;
  v6 = a2;
  v37 = -a1;
  v7 = (const struct tagSIZE *)a1;
  while ( v4 < 5 )
  {
    v8 = (char *)v7 + v5;
    v9 = *(__int64 (__fastcall ****)(void *, GUID *, void **))((char *)v7
                                                             + v5
                                                             + Global_WindowsStorage_Untyped_rgshil(a1, a2, a3));
    ppv = v9;
    if ( v9 )
    {
      v3 = (**v9)(v9, &GUID_e94cc23b_0916_4ba6_93f4_aa52b5355ee8, &v40);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v40 + 24LL))(v40, v6);
        if ( v3 >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppv + 136LL))(
                 ppv,
                 (unsigned int)v7->cx,
                 (unsigned int)v7->cy);
          if ( v3 >= 0 )
            v3 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 72LL))(ppv, 0xFFFFFFFFLL);
        }
        v34 = v40;
LABEL_21:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v34 + 16LL))(v34);
LABEL_13:
        if ( v3 >= 0 )
        {
          v21 = *(_QWORD *)ppv;
          SysColor = GetSysColor(5);
          (*(void (__fastcall **)(void *, _QWORD, char *))(v21 + 160))(ppv, SysColor, v41);
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 280LL))(ppv, 0LL);
        }
      }
    }
    else
    {
      v10 = MulDiv(32, 1024, v7->cx * v7->cy);
      v11 = 32;
      v12 = v10;
      if ( v10 < 32 )
        v11 = v10;
      if ( v11 < 1 )
      {
        v12 = 1;
      }
      else if ( v10 >= 32 )
      {
        v12 = 32;
      }
      v3 = ImageList_CoCreateInstance(&CLSID_SparseImageList, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppv);
      if ( v3 < 0 )
      {
        v6 = v36;
LABEL_29:
        SafeRelease<IUpdatableItemSet>((__int64 *)&ppv);
        goto LABEL_13;
      }
      v35 = v12;
      v6 = v36;
      v3 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, _DWORD, int))(*(_QWORD *)ppv + 328LL))(
             ppv,
             (unsigned int)v7->cx,
             (unsigned int)v7->cy,
             v36,
             0,
             v35);
      if ( v3 < 0 )
        goto LABEL_29;
      v16 = Global_WindowsStorage_Untyped_rgshil(v14, v13, v15);
      v19 = ppv;
      *(_QWORD *)&v8[v16] = ppv;
      if ( v4 != 4 )
      {
        v20 = Global_WindowsStorage_Untyped_rgshil(v19, v17, v18);
        IUnknown_SetKeepAlive(*(struct IUnknown **)&v8[v20], 1u);
        goto LABEL_13;
      }
      v3 = ImageList_CoCreateInstance(&CLSID_LayerImageList, 0LL, &GUID_5a849419_bda3_4a7a_8e89_115f51917094, &v39);
      if ( v3 >= 0 )
      {
        v42[0] = *(_QWORD *)&v8[Global_WindowsStorage_Untyped_rgshil(a1, a2, a3)];
        v42[1] = *(_QWORD *)(Global_WindowsStorage_Untyped_rgshil(v42[0], v24, v25) + 16);
        v3 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD *))(*(_QWORD *)v39 + 24LL))(v39, 2LL, v42);
        if ( v3 >= 0 )
        {
          v29 = Global_WindowsStorage_Untyped_rgshil(v27, v26, v28);
          SafeRelease<IUpdatableItemSet>((__int64 *)(v29 + 32));
          v33 = Global_WindowsStorage_Untyped_rgshil(v31, v30, v32) + 32;
          v3 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64))v39)(
                 v39,
                 &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                 v33);
        }
        v34 = v39;
        goto LABEL_21;
      }
    }
    v5 = v37;
    ++v4;
    ++v7;
    if ( v3 < 0 )
      return (unsigned int)v3;
  }
  return (unsigned int)v3;
}
