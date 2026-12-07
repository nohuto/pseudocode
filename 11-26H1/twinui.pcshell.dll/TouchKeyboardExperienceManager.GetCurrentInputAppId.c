/*
 * XREFs of ?GetCurrentInputAppId@TouchKeyboardExperienceManager@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 * Callers:
 *     ?CreateAppFrameWrapper@TouchKeyboardExperienceManager@@AEAA?AV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@XZ
 *     ?CreateModalExperienceAsync@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?EnsureInputAppIsActivated@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?GetAppId@TouchKeyboardExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?GetIsSystemInputApp@TouchKeyboardExperienceManager@@UEAAJPEBGPEAH@Z
 *     ?OnInputAppChangeApproved@TouchKeyboardExperienceManager@@AEAAJPEBG@Z
 *     ?RegisterForApplicationStateChanges@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$_Construct@$01PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall TouchKeyboardExperienceManager::GetCurrentInputAppId(__int64 a1, _QWORD *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  _OWORD *v5; // rdx

  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 512);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 512));
  v5 = (_OWORD *)(a1 + 480);
  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  if ( *(_QWORD *)(a1 + 504) > 7uLL )
  {
    v5 = *(_OWORD **)v5;
  }
  std::wstring::_Construct<2,unsigned short const *>(a2, v5, *(_QWORD *)(a1 + 496));
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  return a2;
}
