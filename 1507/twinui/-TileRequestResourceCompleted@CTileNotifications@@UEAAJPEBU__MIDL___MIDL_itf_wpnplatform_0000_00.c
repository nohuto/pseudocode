/*
 * XREFs of ?TileRequestResourceCompleted@CTileNotifications@@UEAAJPEBU__MIDL___MIDL_itf_wpnplatform_0000_0006_0004@@K@Z @ 0x18033D770
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_zqz @ 0x180314030 (Template_zqz.c)
 *     ?s_CreateResourceNotificationArray@CTileResourceNotification@@SAJKPEBU__MIDL___MIDL_itf_wpnplatform_0000_0006_0004@@PEAPEAPEAUITileResourceNotification@@PEAI@Z @ 0x1803404A8 (-s_CreateResourceNotificationArray@CTileResourceNotification@@SAJKPEBU__MIDL___MIDL_itf_wpnplatf.c)
 */

__int64 __fastcall CTileNotifications::TileRequestResourceCompleted(
        CTileNotifications *this,
        const struct __MIDL___MIDL_itf_wpnplatform_0000_0006_0004 *a2,
        unsigned int a3)
{
  signed int ResourceNotificationArray; // edi
  __int64 v5; // rbp
  __int64 *v6; // r15
  __int64 v7; // r14
  __int64 v8; // rsi
  int v9; // eax
  int v10; // r12d
  __int64 *v11; // rsi
  __int64 v12; // r14
  LPVOID pv[2]; // [rsp+30h] [rbp-38h] BYREF
  const wchar_t *v15; // [rsp+88h] [rbp+20h] BYREF

  ResourceNotificationArray = CTileResourceNotification::s_CreateResourceNotificationArray(
                                a3,
                                a2,
                                (struct ITileResourceNotification ***)pv,
                                (unsigned int *)&v15);
  if ( ResourceNotificationArray >= 0 )
  {
    v5 = (unsigned int)v15;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &TileNotifications_ResourceArrived, (int)v15);
    v6 = (__int64 *)pv[0];
    v7 = 0LL;
    ResourceNotificationArray = *((_QWORD *)this + 3) == 0LL ? 0x8000FFFF : 0;
    if ( (_DWORD)v5 )
    {
      do
      {
        if ( ResourceNotificationArray < 0 )
          break;
        v8 = v6[v7];
        ResourceNotificationArray = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 3) + 40LL))(
                                      *((_QWORD *)this + 3),
                                      v8);
        (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v8 + 24LL))(v8, pv);
        v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 40LL))(v8);
        v15 = 0LL;
        v10 = v9;
        (*(void (__fastcall **)(__int64, const wchar_t **))(*(_QWORD *)v8 + 32LL))(v8, &v15);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x10000) != 0 )
          Template_zqz((__int64)v15, &TileNotifications_ResourceSinkCalled, (const wchar_t *)pv[0], v10, v15);
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (unsigned int)v7 < (unsigned int)v5 );
      v11 = v6;
      do
      {
        v12 = *v11;
        *v11 = 0LL;
        if ( v12 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        ++v11;
        --v5;
      }
      while ( v5 );
    }
    CoTaskMemFree(v6);
  }
  return (unsigned int)ResourceNotificationArray;
}
