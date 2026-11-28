/*
 * XREFs of ?_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ @ 0x1805A2F20
 * Callers:
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x1805A2DB0 (-_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1805A5810 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetProjectionDeviceStatusForTrackedConnection@DevicesUI@@AEAAJ_N0I@Z @ 0x1805A2040 (-SetProjectionDeviceStatusForTrackedConnection@DevicesUI@@AEAAJ_N0I@Z.c)
 */

void __fastcall DevicesUI::_HandleProjectConnectionStateChanged(DevicesUI *this)
{
  _WORD *v1; // rax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  unsigned int v8; // r9d
  char v9; // r8
  char v10; // dl
  int v11; // [rsp+40h] [rbp+8h] BYREF
  char v12; // [rsp+48h] [rbp+10h] BYREF

  v1 = (_WORD *)*((_QWORD *)this + 96);
  if ( v1 && *v1 )
    return;
  v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 95) + 48LL))(*((_QWORD *)this + 95)) - 1;
  if ( !v3 )
  {
    v8 = 9555;
    goto LABEL_24;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v8 = 9556;
LABEL_17:
    v9 = 1;
LABEL_18:
    v10 = 0;
LABEL_25:
    DevicesUI::SetProjectionDeviceStatusForTrackedConnection(this, v10, v9, v8);
    return;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 28) + 328LL))(*((_QWORD *)this + 28));
    return;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v8 = 0;
    v9 = 0;
    goto LABEL_18;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v8 = 9557;
LABEL_24:
    v9 = 1;
    v10 = 1;
    goto LABEL_25;
  }
  if ( v7 == 1
    && (*(int (__fastcall **)(_QWORD, int *, char *))(**((_QWORD **)this + 95) + 64LL))(
         *((_QWORD *)this + 95),
         &v11,
         &v12) >= 0
    && v11 >= 0 )
  {
    if ( v11 <= 3 )
    {
      v8 = 9560;
    }
    else if ( v11 == 4 )
    {
      v8 = 9565;
    }
    else
    {
      if ( v11 != 5 )
        return;
      v8 = 9558;
    }
    goto LABEL_17;
  }
}
