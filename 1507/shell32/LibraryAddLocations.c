/*
 * XREFs of LibraryAddLocations @ 0x1804D5DA8
 * Callers:
 *     LibraryAddLocation @ 0x1804D5D24 (LibraryAddLocation.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsRemoteLibrary@@YAHPEAUIShellItem@@@Z @ 0x1804D41D8 (-IsRemoteLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?MarkAsLocalLocationIfNecessary@@YAJPEAUILocationDescription@@@Z @ 0x1804D4298 (-MarkAsLocalLocationIfNecessary@@YAJPEAUILocationDescription@@@Z.c)
 *     ?SetLocationSupported@@YAJPEAUILocationDescription@@H@Z @ 0x1804D4578 (-SetLocationSupported@@YAJPEAUILocationDescription@@H@Z.c)
 *     IsItemShared @ 0x1804D5654 (IsItemShared.c)
 *     ShowUnindexableLocationDialog @ 0x1804D67DC (ShowUnindexableLocationDialog.c)
 *     AutoIndexLocation @ 0x1804F41AC (AutoIndexLocation.c)
 *     CanIndexLocationCheckPolicy @ 0x1804F443C (CanIndexLocationCheckPolicy.c)
 *     IsFastLocation @ 0x1804F50D0 (IsFastLocation.c)
 *     LoadCustomMessageForItem @ 0x1804F5A38 (LoadCustomMessageForItem.c)
 */

__int64 __fastcall LibraryAddLocations(struct IShellItem *a1, __int64 a2, __int64 *a3, HWND a4)
{
  __int64 *v4; // r12
  BOOL v6; // eax
  BOOL v7; // edi
  int Instance; // esi
  __int64 v9; // rax
  __int64 v10; // r14
  int v11; // r15d
  unsigned int v12; // r13d
  __int64 v13; // rdx
  unsigned int v14; // r12d
  __int64 v15; // r12
  int v16; // eax
  unsigned int v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  HWND hWnd; // [rsp+40h] [rbp-C0h]
  __int64 *v21; // [rsp+48h] [rbp-B8h]
  __int64 v22; // [rsp+50h] [rbp-B0h]
  _BOOL8 v23; // [rsp+58h] [rbp-A8h]
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  struct ILocationDescription *v25; // [rsp+68h] [rbp-98h] BYREF
  BOOL SecuritySet[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v27; // [rsp+78h] [rbp-88h] BYREF
  GUID v28; // [rsp+80h] [rbp-80h] BYREF
  WCHAR cText[264]; // [rsp+90h] [rbp-70h] BYREF

  hWnd = a4;
  v4 = a3;
  v21 = a3;
  v22 = a2;
  if ( a1 )
    v6 = IsItemShared(a1);
  else
    v6 = 0;
  v7 = v6 || (unsigned int)IsRemoteLibrary(a1, a2, (int)a3);
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_LibraryFactory,
               0LL,
               &GUID_12929ca2_37e4_440a_815a_759d7df24ec6,
               (void **)SecuritySet);
  if ( Instance >= 0 )
  {
    v9 = *v4;
    v10 = 0LL;
    v19 = 0LL;
    v11 = 0;
    Instance = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v9 + 56))(v4, &v27);
    v12 = 0;
    v23 = v7;
    while ( (int)(Instance + 0x80000000) < 0 || Instance == -2147023673 )
    {
      if ( v12 >= v27 )
      {
        if ( Instance == -2147023673 )
        {
          if ( !v11 )
            goto LABEL_44;
          Instance = 0;
        }
        break;
      }
      Instance = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(*v4 + 64))(v4, v12, &v24);
      if ( Instance >= 0 )
      {
        AutoIndexLocation(v24);
        if ( (unsigned int)CanIndexLocationCheckPolicy(v24, &v18) || (unsigned int)IsFastLocation(v24, 0LL) )
        {
          v14 = 1;
        }
        else
        {
          v14 = 0;
          Instance = ShowUnindexableLocationDialog(hWnd, v13, v24, v18);
          if ( Instance == 1 )
            Instance = -2147023673;
        }
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, struct ILocationDescription **))(**(_QWORD **)SecuritySet
                                                                                                + 24LL))(
                       *(_QWORD *)SecuritySet,
                       v24,
                       &v25);
          if ( Instance >= 0 )
          {
            Instance = SetLocationSupported(v25, v14);
            if ( Instance >= 0 && v23 )
              MarkAsLocalLocationIfNecessary(v25);
            v15 = v22;
            if ( (*(int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v22 + 56LL))(v22, &v28) < 0 )
            {
              v28 = FOLDERTYPEID_Generic;
              (*(void (__fastcall **)(struct ILocationDescription *, GUID *))(*(_QWORD *)v25 + 144LL))(v25, &v28);
              (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v15 + 64LL))(v15, &v28);
            }
            if ( Instance >= 0 )
            {
              v16 = (*(__int64 (__fastcall **)(__int64, struct ILocationDescription *))(*(_QWORD *)v15 + 128LL))(
                      v15,
                      v25);
              Instance = v16;
              if ( v16 < 0 )
              {
                if ( v16 == -2147024816 )
                {
                  Instance = 0;
                  if ( !v10 )
                  {
                    v10 = v24;
                    v19 = v24;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
                  }
                }
              }
              else
              {
                ++v11;
              }
            }
            (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v25 + 16LL))(v25);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
        v4 = v21;
      }
      ++v12;
    }
    if ( Instance >= 0 && !v11 )
    {
      Instance = 1;
      if ( v10 )
      {
        if ( (int)LoadCustomMessageForItem(0x80000000LL, v10, 0LL, 34677LL) >= 0 )
          ShellMessageBoxW(g_hinst, hWnd, cText, (LPCWSTR)0x8772, 0, cText);
      }
    }
LABEL_44:
    SafeRelease<IShellItemArray>(&v19);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
