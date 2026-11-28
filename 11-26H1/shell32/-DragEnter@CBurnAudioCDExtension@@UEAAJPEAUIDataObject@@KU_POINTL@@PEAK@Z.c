/*
 * XREFs of ?DragEnter@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802C3110
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z @ 0x1802C8764 (-_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?_PickHandler@CBurnAudioCDExtension@@AEAAJPEAUIDataObject@@PEAU_GUID@@@Z @ 0x1802CDE44 (-_PickHandler@CBurnAudioCDExtension@@AEAAJPEAUIDataObject@@PEAU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBurnAudioCDExtension::DragEnter(
        CBurnAudioCDExtension *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int v6; // eax
  CBurnAudioCDExtension *v8; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-50h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-40h] BYREF
  int v13; // [rsp+48h] [rbp-38h] BYREF
  struct _GUID v14; // [rsp+50h] [rbp-30h] BYREF
  WCHAR pszPath[8]; // [rsp+60h] [rbp-20h] BYREF

  v6 = dword_180723FB0;
  *a5 = 0;
  if ( v6 == -1 )
  {
    v8 = (CBurnAudioCDExtension *)((char *)this - 24);
    v14 = 0LL;
    if ( (int)CBurnAudioCDExtension::_PickHandler((CBurnAudioCDExtension *)((char *)this - 24), 0LL, &v14) >= 0 )
    {
      dword_180723FB0 = 1;
      ppv = 0LL;
      goto LABEL_7;
    }
    v6 = 0;
    dword_180723FB0 = 0;
  }
  ppv = 0LL;
  if ( !v6 )
    return 0LL;
  v8 = (CBurnAudioCDExtension *)((char *)this - 24);
LABEL_7:
  if ( CoCreateInstance(&CLSID_CDBurn, 0LL, 3u, &GUID_9cfd6c07_1992_47bd_9b83_830b358b2df4, &ppv) >= 0 )
  {
    if ( (unsigned int)CBurnAudioCDExtension::_DataObjectHasAllAudioFiles(v8, a2) )
    {
      *(_QWORD *)&v14.Data1 = 0LL;
      if ( (**(int (__fastcall ***)(LPVOID, GUID *, struct _GUID *))ppv)(
             ppv,
             &GUID_000214e8_0000_0000_c000_000000000046,
             &v14) >= 0 )
      {
        v12 = 0LL;
        if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
               ppv,
               &GUID_3d73a659_e5d0_4d42_afc0_5121ba425c8d,
               &v12) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v12 + 24LL))(v12, pszPath, 8LL) >= 0 )
          {
            ppidl = 0LL;
            if ( SHILCreateFromPath(pszPath, &ppidl, 0LL) >= 0 )
            {
              if ( (*(int (__fastcall **)(_QWORD, LPITEMIDLIST, _QWORD, _QWORD))(**(_QWORD **)&v14.Data1 + 24LL))(
                     *(_QWORD *)&v14.Data1,
                     ppidl,
                     0LL,
                     0LL) >= 0 )
              {
                v13 = 0;
                if ( (*(unsigned int (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 32LL))(ppv)
                  || (*(int (__fastcall **)(LPVOID, _QWORD, int *))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, &v13) >= 0 && !v13 )
                {
                  *a5 = 1;
                }
              }
              ILFree(ppidl);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v14.Data1 + 16LL))(*(_QWORD *)&v14.Data1);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return 0LL;
}
