/*
 * XREFs of ?_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z @ 0x180375668
 * Callers:
 *     ?_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1803754F8 (-_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004F208 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z @ 0x180370040 (-CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z.c)
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x180370138 (-Destroy@MVPTOKENDATA@@QEAAXXZ.c)
 *     sub_180370914 @ 0x180370914 (sub_180370914.c)
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x180371810 (-Release@CMVPToken@@UEAAKXZ.c)
 *     ?_CharacterPositionFromPoint@CMVPEditControl@@AEAAJUtagPOINT@@@Z @ 0x180371B30 (-_CharacterPositionFromPoint@CMVPEditControl@@AEAAJUtagPOINT@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::_OnOuterTTNeedText(CMVPEditControl *this, struct tagNMTTDISPINFOW *a2)
{
  int v4; // eax
  __int64 v5; // rdi
  int v6; // ebx
  HWND v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  void *v10; // rcx
  unsigned __int64 v11; // r9
  LPVOID v13[4]; // [rsp+30h] [rbp-79h] BYREF
  CMVPToken *v14[2]; // [rsp+50h] [rbp-59h] BYREF
  int v15; // [rsp+60h] [rbp-49h] BYREF
  _DWORD v16[5]; // [rsp+64h] [rbp-45h] BYREF
  __int64 v17; // [rsp+78h] [rbp-31h]
  _DWORD v18[8]; // [rsp+90h] [rbp-19h] BYREF
  WPARAM wParam; // [rsp+B0h] [rbp+7h] BYREF
  tagPOINT Point; // [rsp+B8h] [rbp+Fh] BYREF
  tagRECT Rect; // [rsp+C0h] [rbp+17h] BYREF

  a2->lpszText = a2->szText;
  a2->szText[0] = 0;
  *((_BYTE *)this + 705) |= 1u;
  GetCursorPos(&Point);
  MapWindowPoints(0LL, *((HWND *)this + 44), &Point, 1u);
  v4 = CMVPEditControl::_CharacterPositionFromPoint(this, Point);
  v5 = *((_QWORD *)this + 49);
  v6 = v4;
  *((_DWORD *)this + 172) = v4;
  if ( v5 )
  {
    memset_0(v16, 0, 0x44uLL);
    v16[0] = v6;
    v15 = 72;
    if ( (*(int (__fastcall **)(__int64, __int64, int *, __int64))(*(_QWORD *)v5 + 48LL))(v5, 4294967294LL, &v15, 1LL) >= 0 )
    {
      v7 = (HWND)*((_QWORD *)this + 44);
      wParam = 0LL;
      SendMessageW(v7, 0xD6u, (WPARAM)&wParam, v16[0]);
      sub_180370914(v8, v18, (int *)v14);
      GetClientRect(*((HWND *)this + 44), &Rect);
      if ( ((int)wParam < Rect.left
         || LODWORD(v14[0]) + (int)wParam > Rect.right
         || SHIDWORD(wParam) < Rect.top
         || HIDWORD(v14[0]) + HIDWORD(wParam) > Rect.bottom)
        && (**(int (__fastcall ***)(__int64, GUID *, CMVPToken **))v17)(
             v17,
             &GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
             v14) >= 0 )
      {
        if ( (int)MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)v13, (CMVPToken *)((char *)v14[0] + 24)) >= 0 )
        {
          LocalFree(*((HLOCAL *)this + 87));
          v11 = -1LL;
          do
            ++v11;
          while ( *((_WORD *)v13[0] + v11) );
          if ( (int)_AllocStringWorker<CTLocalAllocPolicy>(
                      v10,
                      v9,
                      (const unsigned __int16 *)v13[0],
                      v11,
                      1LL,
                      (void **)this + 87) >= 0 )
            a2->lpszText = (LPWSTR)*((_QWORD *)this + 87);
          MVPTOKENDATA::Destroy(v13);
        }
        CMVPToken::Release(v14[0]);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  return 0LL;
}
