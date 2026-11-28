/*
 * XREFs of ?_CreateFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180266168
 * Callers:
 *     ?_GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802665DC (-_GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_HasFolder@CFSIDLData@@AEAAJPEAPEAUIShellItemArray@@PEA_N@Z @ 0x1802668C4 (-_HasFolder@CFSIDLData@@AEAAJPEAPEAUIShellItemArray@@PEA_N@Z.c)
 *     IShellItem_GetFindData @ 0x1804FD1F8 (IShellItem_GetFindData.c)
 */

__int64 __fastcall CFSIDLData::_CreateFileGroupDescriptor(CFSIDLData *this, struct tagSTGMEDIUM *a2)
{
  int HasFolder; // edi
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  HBITMAP v7; // rbx
  unsigned int v8; // r14d
  struct IShellItemArray *v9; // rsi
  __int64 v10; // rsi
  bool v12; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v13; // [rsp+24h] [rbp-DCh] BYREF
  struct IShellItemArray *v14; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+44h] [rbp-BCh]
  __int64 v18; // [rsp+54h] [rbp-ACh]
  int v19; // [rsp+5Ch] [rbp-A4h]
  int v20; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v21[274]; // [rsp+6Ch] [rbp-94h] BYREF

  v14 = 0LL;
  *(_QWORD *)&a2->tymed = 0LL;
  a2->hBitmap = 0LL;
  a2->pUnkForRelease = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v14);
  HasFolder = CFSIDLData::_HasFolder(this, &v14, &v12);
  if ( HasFolder >= 0 )
  {
    if ( v12 )
    {
      HasFolder = -2147024846;
    }
    else
    {
      HasFolder = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))v14->lpVtbl->GetCount)(v14, &v13);
      if ( HasFolder >= 0 )
      {
        HasFolder = -2147418113;
        if ( v13 )
        {
          v5 = v13 - 1LL;
          v6 = 592 * v5;
          if ( is_mul_ok(v5, 0x250uLL) && v6 + 596 >= v6 )
          {
            v7 = (HBITMAP)GlobalAlloc(0x40u, v6 + 596);
            if ( v7 )
            {
              HasFolder = 0;
              v8 = 0;
              *(_DWORD *)v7 = v13;
              do
              {
                if ( v8 >= v13 )
                  break;
                v15[0] = 0LL;
                v9 = v14;
                Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(v15);
                HasFolder = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v9->lpVtbl->GetItemAt)(
                              v9,
                              v8,
                              v15);
                if ( HasFolder >= 0 )
                {
                  HasFolder = IShellItem_GetFindData(v15[0], &v16);
                  if ( HasFolder >= 0 )
                  {
                    v10 = 592LL * v8;
                    HasFolder = StringCchCopyW((char *)v7 + v10 + 76, 260LL, (char *)v21);
                    if ( HasFolder >= 0 )
                    {
                      *(_DWORD *)((char *)v7 + v10 + 40) = v16;
                      *(_QWORD *)((char *)v7 + v10 + 44) = v17;
                      *(_QWORD *)((char *)v7 + v10 + 60) = v18;
                      *(_DWORD *)((char *)v7 + v10 + 72) = v20;
                      *(_DWORD *)((char *)v7 + v10 + 68) = v19;
                      *(_DWORD *)((char *)v7 + v10 + 4) = -2147483540;
                    }
                  }
                }
                Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(v15);
                ++v8;
              }
              while ( HasFolder >= 0 );
              if ( HasFolder >= 0 )
              {
                a2->tymed = 1;
                a2->hBitmap = v7;
                v7 = 0LL;
              }
            }
            else
            {
              HasFolder = -2147024882;
            }
            GlobalFree(v7);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v14);
  return (unsigned int)HasFolder;
}
