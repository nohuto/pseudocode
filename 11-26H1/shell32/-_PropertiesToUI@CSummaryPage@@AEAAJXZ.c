/*
 * XREFs of ?_PropertiesToUI@CSummaryPage@@AEAAJXZ @ 0x1804334F4
 * Callers:
 *     ?_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z @ 0x180432D10 (-_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1804330D8 (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?Destroy@PROPLISTVIEWDATA@@SAXPEAU1@@Z @ 0x1804319AC (-Destroy@PROPLISTVIEWDATA@@SAXPEAU1@@Z.c)
 *     ?_AddPropertiesFromPropListToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@@Z @ 0x180432110 (-_AddPropertiesFromPropListToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@@Z.c)
 *     ?_AddPropertyGroup@CSummaryPage@@AEAAXPEBG@Z @ 0x1804323FC (-_AddPropertyGroup@CSummaryPage@@AEAAXPEBG@Z.c)
 *     ?_ReplaceListViewWithString@CSummaryPage@@AEAAXH@Z @ 0x180433CF0 (-_ReplaceListViewWithString@CSummaryPage@@AEAAXH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSummaryPage::_PropertiesToUI(CSummaryPage *this)
{
  HWND v2; // rcx
  int v3; // ebx
  int v4; // esi
  HWND v5; // rcx
  HWND v6; // rcx
  __int64 v7; // rcx
  HWND v8; // rcx
  HWND v9; // rcx
  HWND v10; // rcx
  int v11; // ebx
  __int16 SystemMetrics; // ax
  HWND v13; // rcx
  __int16 v14; // si
  LPARAM v15; // r9
  struct IPropertyProvider *v17; // [rsp+30h] [rbp-D0h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-C8h] BYREF
  LPARAM lParam[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v20; // [rsp+60h] [rbp-A0h]
  __int128 v21; // [rsp+70h] [rbp-90h]
  __int64 v22; // [rsp+80h] [rbp-80h]
  WCHAR Buffer[264]; // [rsp+B0h] [rbp-50h] BYREF

  v2 = (HWND)*((_QWORD *)this + 11);
  if ( v2 )
  {
    v3 = 0;
    v4 = SendMessageW(v2, 0x1004u, 0LL, 0LL);
    if ( v4 > 0 )
    {
      do
      {
        memset_0(&lParam[1], 0, 0x50uLL);
        v5 = (HWND)*((_QWORD *)this + 11);
        HIDWORD(lParam[0]) = v3;
        LODWORD(lParam[0]) = 4;
        if ( (unsigned int)SendMessageW(v5, 0x104Bu, 0LL, (LPARAM)lParam) )
        {
          PROPLISTVIEWDATA::Destroy(*((struct PROPLISTVIEWDATA **)&v21 + 1));
          v6 = (HWND)*((_QWORD *)this + 11);
          *((_QWORD *)&v21 + 1) = 0LL;
          SendMessageW(v6, 0x104Cu, 0LL, (LPARAM)lParam);
        }
        ++v3;
      }
      while ( v3 < v4 );
    }
  }
  SendMessageW(*((HWND *)this + 11), 0x1009u, 0LL, 0LL);
  LoadStringW(g_hinst, 0x4094u, Buffer, 260);
  CSummaryPage::_AddPropertyGroup(this, Buffer);
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 8) + 56LL))(*((_QWORD *)this + 8), (char *)this + 72);
  v7 = *((_QWORD *)this + 8);
  v17 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, GUID *, struct IPropertyProvider **))(*(_QWORD *)v7 + 32LL))(
         v7,
         64LL,
         &GUID_44140b42_9155_4d7a_b952_55779d778b7b,
         &v17) >= 0 )
  {
    if ( (int)CSummaryPage::_AddPropertiesFromPropListToUI(this, v17) >= 0
      && !(unsigned int)SendMessageW(*((HWND *)this + 11), 0x1004u, 0LL, 0LL) )
    {
      SendMessageW(*((HWND *)this + 11), 0x109Du, 0LL, 0LL);
    }
    (*(void (__fastcall **)(struct IPropertyProvider *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  memset_0(lParam, 0, 0x58uLL);
  v8 = (HWND)*((_QWORD *)this + 11);
  LODWORD(v20) = 3;
  HIDWORD(lParam[1]) = 3;
  SendMessageW(v8, 0x102Bu, 0LL, (LPARAM)lParam);
  if ( (unsigned int)SendMessageW(*((HWND *)this + 11), 0x1004u, 0LL, 0LL) )
  {
    SendMessageW(*((HWND *)this + 11), 0x101Eu, 0LL, 65534LL);
    v9 = (HWND)*((_QWORD *)this + 11);
    Rect = 0LL;
    if ( GetClientRect(v9, &Rect)
      && (v10 = (HWND)*((_QWORD *)this + 11),
          *(_OWORD *)lParam = 0LL,
          v22 = 0LL,
          v20 = 0LL,
          LODWORD(lParam[0]) = 2,
          v21 = 0LL,
          (unsigned int)SendMessageW(v10, 0x105Fu, 0LL, (LPARAM)lParam)) )
    {
      v11 = Rect.right / 2;
      SystemMetrics = GetSystemMetrics(2);
      v13 = (HWND)*((_QWORD *)this + 11);
      v14 = SystemMetrics;
      if ( SLODWORD(lParam[1]) <= v11 )
      {
        v15 = (unsigned __int16)(LOWORD(Rect.right) - LOWORD(lParam[1]) - SystemMetrics);
LABEL_20:
        SendMessageW(v13, 0x101Eu, 1uLL, v15);
        return 0LL;
      }
      SendMessageW(v13, 0x101Eu, 0LL, (unsigned __int16)v11);
      v15 = (unsigned __int16)(v11 - v14);
    }
    else
    {
      v15 = 65534LL;
    }
    v13 = (HWND)*((_QWORD *)this + 11);
    goto LABEL_20;
  }
  CSummaryPage::_ReplaceListViewWithString(
    this,
    (0x408400000001LL - (unsigned __int64)*((unsigned int *)this + 18)) >> 32);
  return 0LL;
}
