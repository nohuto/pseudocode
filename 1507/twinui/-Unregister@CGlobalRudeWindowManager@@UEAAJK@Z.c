/*
 * XREFs of ?Unregister@CGlobalRudeWindowManager@@UEAAJK@Z @ 0x180106AA0
 * Callers:
 *     ?UnsubscribeFromServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801069C0 (-UnsubscribeFromServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CGlobalRudeWindowManager::Unregister(CGlobalRudeWindowManager *this, int a2)
{
  unsigned int v2; // edi
  int v3; // edx
  unsigned __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rsi
  _QWORD *v7; // rdx

  v2 = 0;
  if ( a2
    && (v3 = a2 - 1, v3 < *((_DWORD *)this + 20))
    && (v4 = v3, v5 = *((_QWORD *)this + 9), (v6 = *(_QWORD *)(v5 + 8 * v4)) != 0) )
  {
    if ( v4 < *((_QWORD *)this + 10) )
    {
      v7 = (_QWORD *)(v5 + 8 * v4);
      if ( v7 )
        *v7 = 0LL;
    }
    --*((_DWORD *)this + 26);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
