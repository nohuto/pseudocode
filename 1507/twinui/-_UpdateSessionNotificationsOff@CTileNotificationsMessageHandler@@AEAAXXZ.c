/*
 * XREFs of ?_UpdateSessionNotificationsOff@CTileNotificationsMessageHandler@@AEAAXXZ @ 0x18033FB80
 * Callers:
 *     ?_OnPowerBroadcast@CTileNotificationsMessageHandler@@AEAAX_K_J@Z @ 0x18033F5B0 (-_OnPowerBroadcast@CTileNotificationsMessageHandler@@AEAAX_K_J@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileNotificationsMessageHandler::_UpdateSessionNotificationsOff(
        CTileNotificationsMessageHandler *this)
{
  unsigned __int64 v1; // r14
  __int64 v3; // r15
  __int64 v4; // rbp
  int *v5; // rdx
  _DWORD *v6; // rcx
  __int64 v7; // r8
  _DWORD *v8; // r8
  _DWORD *v9; // rdx
  int v10; // eax
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((unsigned int *)this + 28);
  pv = 0LL;
  v3 = *((_QWORD *)this + 13);
  v4 = (unsigned int)v1;
  if ( is_mul_ok(v1, 4uLL) && (int)CTCoAllocPolicy::Alloc(this, 1, 4 * v1, &pv) >= 0 )
  {
    if ( (_DWORD)v1 )
    {
      v5 = (int *)pv;
      v6 = (_DWORD *)(v3 + 8);
      v7 = (unsigned int)v1;
      do
      {
        *v5++ = *v6 & 0xF;
        *v6 &= 0xFFFFFFF0;
        v6 += 4;
        --v7;
      }
      while ( v7 );
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**((_QWORD **)this + 8) + 40LL))(
      *((_QWORD *)this + 8),
      *((unsigned int *)this + 30),
      v3,
      (unsigned int)v1);
    if ( (_DWORD)v1 )
    {
      v8 = pv;
      v9 = (_DWORD *)(v3 + 8);
      do
      {
        v10 = *v8++ ^ *v9;
        *v9 ^= v10 & 0xF;
        v9 += 4;
        --v4;
      }
      while ( v4 );
    }
    CoTaskMemFree(pv);
  }
}
