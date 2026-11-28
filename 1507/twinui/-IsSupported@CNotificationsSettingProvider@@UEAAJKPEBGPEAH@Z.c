/*
 * XREFs of ?IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z @ 0x18045CC40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_zd @ 0x18021BADC (Template_zd.c)
 *     ?_Initialize@CNotificationsSettingProvider@@AEAAJXZ @ 0x18045CDA8 (-_Initialize@CNotificationsSettingProvider@@AEAAJXZ.c)
 *     ?ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z @ 0x18053B6EC (-ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CNotificationsSettingProvider::IsSupported(
        CNotificationsSettingProvider *this,
        __int64 a2,
        const unsigned __int16 *a3,
        int *a4)
{
  void *v4; // rbp
  const wchar_t *v6; // rsi
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rcx
  int v11; // eax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0LL;
  v14 = 0;
  v6 = a3;
  pv = 0LL;
  if ( a3 && a4 )
  {
    v8 = ParseDefaultBrowserImmersivAppUserModelId(a3, (unsigned __int16 **)&pv);
    v4 = pv;
    v9 = v8;
    if ( v8 < 0 )
      v9 = 0;
    else
      v6 = (const wchar_t *)pv;
    if ( v9 >= 0 )
    {
      v9 = CNotificationsSettingProvider::_Initialize((CNotificationsSettingProvider *)((char *)this - 24));
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, __int64, int *))(**((_QWORD **)this + 3) + 24LL))(
               *((_QWORD *)this + 3),
               v6,
               1024LL,
               &v14);
        if ( v9 >= 0 )
        {
          v11 = 0;
          if ( v9 != 1 )
            v11 = v14;
          *a4 = v11;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            Template_zd(v10, &Permissions_SettingSupported, v6, v11 != 0);
          v9 = 0;
        }
      }
    }
  }
  else
  {
    v9 = -2147024809;
  }
  CoTaskMemFree(v4);
  return (unsigned int)v9;
}
