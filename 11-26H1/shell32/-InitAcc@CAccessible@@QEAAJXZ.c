/*
 * XREFs of ?InitAcc@CAccessible@@QEAAJXZ @ 0x180561BD0
 * Callers:
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800D2790 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180135340 (-_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801F30B0 (-_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z @ 0x180562270 (-_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z.c)
 *     ?QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180577920 (-QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     SHFusionCreateWindow @ 0x18017AB8C (SHFusionCreateWindow.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x180181168 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z @ 0x18056238C (-_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z.c)
 *     ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z @ 0x180562450 (-_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessible::InitAcc(CAccessible *this)
{
  int v1; // eax
  unsigned int v4; // eax
  HRESULT v5; // edi
  int v6; // eax
  int v7; // eax
  _QWORD *v8; // r15
  int v9; // r8d
  HMENU v10; // rcx
  HWND Window; // rax
  int v12; // eax
  __int64 (__fastcall *v13)(void *, __int128 *, __int64 *); // rax
  __int64 v14; // rax
  struct tagVARIANT v15; // [rsp+68h] [rbp-39h] BYREF
  __int128 v16; // [rsp+88h] [rbp-19h] BYREF
  __int64 v17; // [rsp+98h] [rbp-9h]
  __int64 v18; // [rsp+A8h] [rbp+7h] BYREF
  __int64 *v19; // [rsp+B0h] [rbp+Fh] BYREF
  __int64 v20; // [rsp+B8h] [rbp+17h] BYREF
  void *ppvObject; // [rsp+C0h] [rbp+1Fh] BYREF

  v1 = *((_DWORD *)this + 32);
  if ( (v1 & 1) != 0 )
    return 0LL;
  v4 = v1 | 1;
  v5 = -2147467259;
  *((_DWORD *)this + 32) = v4;
  v6 = ((v4 >> 1) & 7) - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( !v7 || v7 == 2 )
    {
      v8 = (_QWORD *)((char *)this + 88);
      v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 12))(
             *((_QWORD *)this + 12),
             &GUID_b56bf3b3_683a_4f17_823d_558e4b2057cd,
             (char *)this + 88);
      if ( v5 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v8 + 24LL))(*v8, (char *)this + 80);
        (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v8 + 32LL))(*v8, (char *)this + 72);
        if ( *((_QWORD *)this + 10) && *((_QWORD *)this + 9) )
        {
          if ( (*((_DWORD *)this + 32) & 0xE) == 8 )
          {
            v9 = *((_DWORD *)this + 28);
            memset(&v15, 0, sizeof(v15));
            CAccessible::_GetVariantFromChildIndex(this, 0LL, v9, &v15);
            if ( (int)CAccessible::_GetChildFromVariant(
                        this,
                        &v15,
                        (struct CMenuToolbarBase **)this + 13,
                        (int *)this + 29) >= 0 )
              *((_DWORD *)this + 31) = GetButtonCmd(*(HWND *)(*((_QWORD *)this + 13) + 16LL), *((_DWORD *)this + 29));
          }
        }
        else
        {
          return (unsigned int)-2147467259;
        }
      }
    }
  }
  else
  {
    v10 = (HMENU)*((_QWORD *)this + 7);
    if ( v10 )
    {
      Window = SHFusionCreateWindow(L"static", L"MenuWindow", 0x80000000, 0, 0, 0, 0, 0LL, v10, g_hinst, 0LL);
      *((_QWORD *)this + 6) = Window;
      if ( Window )
      {
        ppvObject = 0LL;
        v5 = CreateStdAccessibleObject(Window, -3, &GUID_618736e0_3c3d_11cf_810c_00aa00389b71, &ppvObject);
        if ( v5 >= 0 )
        {
          v20 = 0LL;
          *(_OWORD *)&v15.vt = 0LL;
          v15.vt = 3;
          v12 = *((unsigned __int16 *)this + 32);
          v17 = 0LL;
          v15.lVal = v12 + 1;
          v13 = *(__int64 (__fastcall **)(void *, __int128 *, __int64 *))(*(_QWORD *)ppvObject + 72LL);
          v16 = *(_OWORD *)&v15.vt;
          v5 = v13(ppvObject, &v16, &v20);
          if ( !v5 )
          {
            v19 = 0LL;
            v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 **))v20)(
                   v20,
                   &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                   &v19);
            if ( !v5 )
            {
              v18 = 0LL;
              v15.lVal = 1;
              v14 = *v19;
              v17 = 0LL;
              v16 = *(_OWORD *)&v15.vt;
              v5 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int64 *))(v14 + 72))(v19, &v16, &v18);
              if ( !v5 )
              {
                v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, char *))v18)(
                       v18,
                       &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                       (char *)this + 40);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
              }
              (*(void (__fastcall **)(__int64 *))(*v19 + 16))(v19);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
        }
      }
    }
  }
  return (unsigned int)v5;
}
