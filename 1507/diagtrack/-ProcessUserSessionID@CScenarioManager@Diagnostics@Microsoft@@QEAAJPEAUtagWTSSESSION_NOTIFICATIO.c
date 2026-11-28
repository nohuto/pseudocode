/*
 * XREFs of ?ProcessUserSessionID@CScenarioManager@Diagnostics@Microsoft@@QEAAJPEAUtagWTSSESSION_NOTIFICATION@@K@Z @ 0x180047FB8
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180008570 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::ProcessUserSessionID(
        Microsoft::Diagnostics::CScenarioManager *this,
        struct tagWTSSESSION_NOTIFICATION *a2,
        int a3)
{
  Microsoft::Diagnostics::CScenarioManager *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 result; // rax

  v3 = this;
  try
  {
    if ( a3 == 5 || a3 == 8 )
    {
      if ( a2 )
      {
        _m_prefetchw((char *)this + 772);
        v4 = *((_DWORD *)this + 193);
        do
        {
          v5 = v4;
          v4 = _InterlockedCompareExchange((volatile signed __int32 *)this + 193, v4, v4);
        }
        while ( v5 != v4 );
        this = (Microsoft::Diagnostics::CScenarioManager *)a2->dwSessionId;
        if ( (_DWORD)this != v4 )
        {
          _InterlockedExchange((volatile __int32 *)v3 + 193, (__int32)this);
          std::wstring::assign((void **)v3 + 97, (char *)&psz, 0LL);
          SetEvent(*((HANDLE *)v3 + 15));
        }
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(this);
  }
  return result;
}
