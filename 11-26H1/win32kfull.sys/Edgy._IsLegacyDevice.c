/*
 * XREFs of ?_IsLegacyDevice@Edgy@@YAHPEAX@Z
 * Callers:
 *     ?_GetArcData@Edgy@@YA?AUtagARC_DATA@1@AEAUtagEDGY_DATA@@QEAX@Z
 *     ?_StoreLastUpDataAndPost@Edgy@@YAXAEAUtagEDGY_DATA@@QEAX@Z
 * Callees:
 *     ?_GetDWordFromRegistry@Edgy@@YAHPEBG0PEAK@Z
 *     _GetTouchValidationStatus
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall Edgy::_IsLegacyDevice(Edgy *this, void *a2, __int64 a3)
{
  int v3; // esi
  const unsigned __int16 *v4; // rdx
  Edgy *v5; // rcx
  __int64 v6; // r8
  unsigned int *v7; // r9
  unsigned int v8; // edi
  BOOL v9; // ebx
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 result; // rax
  int v14; // edx
  __int64 v15; // r8
  int v16; // [rsp+38h] [rbp+10h] BYREF

  v3 = (int)this;
  v8 = 0;
  if ( !*(_DWORD *)(W32GetUserSessionState((_DWORD)this, (_DWORD)a2, a3) + 18424) )
  {
    v16 = 0;
    v9 = 1;
    if ( (unsigned int)Edgy::_GetDWordFromRegistry(v5, v4, (unsigned __int16 *)&v16, v7) )
    {
      v9 = v16 != 1;
    }
    *(_DWORD *)(W32GetUserSessionState(v11, v10, v12) + 18424) = v9 + 1;
  }
  if ( *(_DWORD *)(W32GetUserSessionState((_DWORD)v5, (_DWORD)v4, v6) + 18424) == 1 )
  {
    return 1LL;
  }
  result = HMValidateHandleNoSecure(v3, 19);
  if ( result )
  {
    LOBYTE(v8) = (unsigned int)GetTouchValidationStatus(result, v14, v15) != 1;
    return v8;
  }
  return result;
}
