/*
 * XREFs of ?GetUserConnectType@CAuthenticationManager@@QEAAJXZ @ 0x180216840
 * Callers:
 *     ?RuntimeClassInitialize@CAuthenticationManager@@QEAAJPEAVCConnectedSearchTransport@@K@Z @ 0x180216DEC (-RuntimeClassInitialize@CAuthenticationManager@@QEAAJPEAVCConnectedSearchTransport@@K@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAuthenticationManager::GetUserConnectType(CAuthenticationManager *this)
{
  __int64 v1; // rsi
  int v2; // eax
  int v4; // ecx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 4);
  v2 = 0;
  v6 = 0;
  if ( v1 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v1 + 48LL))(v1, &v6);
    v2 = v6;
  }
  else
  {
    v4 = 0;
  }
  if ( v4 >= 0 )
  {
    if ( v2 )
    {
      if ( (unsigned int)(v2 - 1) <= 1 )
        *((_DWORD *)this + 15) = 1;
    }
    else
    {
      *((_DWORD *)this + 15) = 0;
    }
  }
  return (unsigned int)v4;
}
