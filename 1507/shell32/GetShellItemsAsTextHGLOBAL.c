/*
 * XREFs of GetShellItemsAsTextHGLOBAL @ 0x18020BEF4
 * Callers:
 *     ?_PasteItemsIfNoText@CAutoComplete@@IEAAXXZ @ 0x180358510 (-_PasteItemsIfNoText@CAutoComplete@@IEAAXXZ.c)
 *     ?_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z @ 0x1804A517C (-_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_OnInvokeCommand@COpenSearchContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804D2A70 (-_OnInvokeCommand@COpenSearchContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800DB470 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180104BE4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180207194 (--$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1804EFC54 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 */

__int64 __fastcall GetShellItemsAsTextHGLOBAL(__int64 a1, char a2, unsigned __int16 **a3)
{
  int v5; // esi
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // r14d
  __int64 v10; // rdx
  unsigned __int16 *v11; // r15
  unsigned __int64 v12; // rbx
  int v13; // eax
  unsigned __int16 *v14; // r14
  unsigned __int16 *v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v19; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v20[68]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v21; // [rsp+E8h] [rbp-18h]
  int v22; // [rsp+F0h] [rbp-10h]

  *a3 = 0LL;
  v5 = STORAGE_SHCreateShellItemArrayFromDataObject(a1, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v17);
  if ( v5 >= 0 )
  {
    v21 = v20;
    v20[0] = 0;
    v22 = 65;
    v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 56LL))(v17, &v19);
    v7 = 1LL;
    v5 = v6;
    if ( (a2 & 1) != 0 )
    {
      v8 = v19;
      if ( v19 )
        v8 = 1;
      v19 = v8;
    }
    v9 = 0;
    if ( v5 >= 0 )
    {
      do
      {
        if ( v9 >= v19 )
          break;
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v17 + 64LL))(v17, v9, &v16);
        if ( v5 >= 0 )
        {
          v10 = 2147909632LL;
          if ( (a2 & 8) == 0 )
            v10 = 2147647488LL;
          v5 = (*(__int64 (__fastcall **)(unsigned __int16 *, __int64, LPVOID *))(*(_QWORD *)v16 + 40LL))(v16, v10, &pv);
          if ( v5 >= 0 )
          {
            if ( v9 )
              ShStrW::Append((ShStrW *)v20, L"\r\n", 0xFFFFFFFF);
            if ( (a2 & 2) == 0 )
              ShStrW::Append((ShStrW *)v20, L"\"", 0xFFFFFFFF);
            ShStrW::Append((ShStrW *)v20, (const unsigned __int16 *)pv, 0xFFFFFFFF);
            if ( (a2 & 2) == 0 )
              ShStrW::Append((ShStrW *)v20, L"\"", 0xFFFFFFFF);
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v16 + 16LL))(v16);
        }
        ++v9;
      }
      while ( v5 >= 0 );
      if ( v5 >= 0 )
      {
        v11 = v21;
        v12 = -1LL;
        do
          ++v12;
        while ( v21[v12] );
        v16 = 0LL;
        if ( v12 + 1 < v12 )
        {
          v5 = -2147024362;
        }
        else
        {
          v13 = _AllocArray<unsigned short,CTGlobalAllocPolicy>((void *)v7, 0, v12 + 1, (void **)&v16);
          v14 = v16;
          v5 = v13;
          if ( v13 >= 0 )
            StringCchCopyNExW((char *)v16, v12 + 1, (char *)v11, v12, 0LL, 0LL, 0x300u);
          if ( v5 >= 0 )
            *a3 = v14;
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    ShStrW::Reset((ShStrW *)v20);
  }
  return (unsigned int)v5;
}
