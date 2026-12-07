/*
 * XREFs of ?PostFlickFeedbackUpdate@CContactManager@@QEAAJIW4FLICK_TYPE@@PEBUtagPOINT@@_N@Z
 * Callers:
 *     ??1CFlickVisual@@MEAA@XZ
 *     ?Start@CFlickVisual@@QEAAJPEBUtagPOINT@@W4FLICK_TYPE@@I@Z
 *     ?Stop@CFlickVisual@@UEAAXXZ
 *     ?UpdateTransition@CFlickVisual@@MEAAJXZ
 * Callees:
 *     ?AddMultipleAndSet@?$DynArray@UTlwPair@CTransitionVisualController@@$0A@@@QEAAJPEFBUTlwPair@CTransitionVisualController@@I@Z
 *     ?PostFlickFeedback@CDesktopManager@@QEAAJ_NI@Z
 */

__int64 __fastcall CContactManager::PostFlickFeedbackUpdate(__int64 a1, unsigned int a2, int a3, _QWORD *a4, bool a5)
{
  _QWORD *v5; // r11
  __int64 i; // r10
  unsigned __int8 v8; // dl
  _DWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]

  v5 = (_QWORD *)(a1 + 184);
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 208); i = (unsigned int)(i + 1) )
  {
    if ( *(_DWORD *)(*v5 + 24 * i) == a2 )
    {
      if ( (int)i >= 0 )
      {
        *(_QWORD *)(*v5 + 24 * i + 8) = *a4;
        v8 = a5;
        *(_DWORD *)(*v5 + 24 * i + 4) = a3;
        goto LABEL_9;
      }
      break;
    }
  }
  if ( !a5 )
  {
    return 0LL;
  }
  v11 = *a4;
  v10[0] = a2;
  v10[1] = a3;
  v12 = 0LL;
  DynArray<CTransitionVisualController::TlwPair,0>::AddMultipleAndSet(a1 + 184, (__int64)v10);
  v8 = a5;
LABEL_9:
  CDesktopManager::PostFlickFeedback((HANDLE *)CDesktopManager::s_pDesktopManagerInstance, v8, a2);
  return 0LL;
}
