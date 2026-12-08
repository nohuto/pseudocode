/*
 * XREFs of EditionHandleSonarKeyEvent
 * Callers:
 *     <none>
 * Callees:
 *     ?TryDismissFindMyMousePersistent@@YAXXZ
 *     DwmAsyncToggleFindMyMouse
 *     Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline
 *     StopSonar
 *     zzzStartSonar
 */

__int64 __fastcall EditionHandleSonarKeyEvent(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  char v3; // bl
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  void *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  void *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx

  result = *(unsigned __int16 *)(a1 + 2);
  v3 = a2;
  if ( (result & 0x4000) == 0 )
  {
    if ( (result & 0x8000u) != 0LL )
    {
      if ( (_BYTE)a2 == *(_BYTE *)(W32GetUserSessionState(a1, a2) + 15342)
        && v3 == *(_BYTE *)(W32GetUserSessionState(v12, v11) + 15343)
        && _bittest((const signed __int32 *)(W32GetUserSessionState(v12, v11) + 68148), 0xEu) )
      {
        if ( (unsigned int)Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline() )
        {
          v12 = *(unsigned int *)UPDWORDPointer(8248LL);
          if ( (v12 & 1) == 0 )
          {
            v15 = (void *)ReferenceDwmApiPort(v12, v11);
            DwmAsyncToggleFindMyMouse(v15, 0, 1);
          }
        }
        else
        {
          zzzStartSonar(v14, v13);
        }
      }
      result = W32GetUserSessionState(v12, v11);
      if ( _bittest((const signed __int32 *)(result + 68148), 0xEu) )
      {
        result = W32GetUserSessionState(v17, v16);
        if ( *(_BYTE *)(result + 15343) )
        {
          result = W32GetUserSessionState(v19, v18);
          *(_BYTE *)(result + 15343) = 0;
        }
      }
    }
    else
    {
      if ( (unsigned int)Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( v3 == 27 )
        {
          v5 = *(unsigned int *)UPDWORDPointer(8248LL);
          if ( (v5 & 2) != 0 )
          {
            TryDismissFindMyMousePersistent();
          }
        }
      }
      if ( _bittest((const signed __int32 *)(W32GetUserSessionState(v5, v4) + 68148), 0xEu) )
      {
        v6 = *(unsigned int *)(W32GetUserSessionState(v7, v6) + 44192);
        if ( (v6 & 0x80u) != 0LL )
        {
          if ( (unsigned int)Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline() )
          {
            v7 = *(unsigned int *)UPDWORDPointer(8248LL);
            if ( (v7 & 1) == 0 )
            {
              v8 = (void *)ReferenceDwmApiPort(v7, v6);
              DwmAsyncToggleFindMyMouse(v8, 1, 0);
            }
          }
          else
          {
            StopSonar();
          }
        }
      }
      result = W32GetUserSessionState(v7, v6);
      if ( *(_BYTE *)(result + 15343) != v3 )
      {
        result = W32GetUserSessionState(v10, v9);
        *(_BYTE *)(result + 15343) = v3;
      }
    }
  }
  return result;
}
