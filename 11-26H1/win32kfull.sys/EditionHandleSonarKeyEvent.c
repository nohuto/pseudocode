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

__int64 __fastcall EditionHandleSonarKeyEvent(__int64 a1, char a2, __int64 a3)
{
  __int64 result; // rax
  char v5; // dl
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  void *v11; // rax
  char v12; // dl
  int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // edx
  int v19; // ecx
  __int64 v20; // r8
  void *v21; // rax
  char v22; // dl
  int v23; // ecx
  __int64 v24; // r8
  char v25; // dl
  int v26; // ecx
  __int64 v27; // r8

  result = *(unsigned __int16 *)(a1 + 2);
  if ( (result & 0x4000) == 0 )
  {
    if ( (result & 0x8000u) != 0LL )
    {
      if ( a2 == *(_BYTE *)(W32GetUserSessionState(a1, a2, a3) + 15342)
        && a2 == *(_BYTE *)(W32GetUserSessionState(v16, (_BYTE)v15, v17) + 15343)
        && _bittest((const signed __int32 *)(W32GetUserSessionState(v16, (_BYTE)v15, v17) + 68148), 0xEu) )
      {
        if ( (unsigned int)Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline() )
        {
          v16 = *(unsigned int *)UPDWORDPointer(8248LL);
          if ( (v16 & 1) == 0 )
          {
            v21 = (void *)ReferenceDwmApiPort(v16, v15);
            DwmAsyncToggleFindMyMouse(v21, 0, 1);
          }
        }
        else
        {
          zzzStartSonar(v19, v18, v20);
        }
      }
      result = W32GetUserSessionState(v16, (_BYTE)v15, v17);
      if ( _bittest((const signed __int32 *)(result + 68148), 0xEu) )
      {
        result = W32GetUserSessionState(v23, v22, v24);
        if ( *(_BYTE *)(result + 15343) )
        {
          result = W32GetUserSessionState(v26, v25, v27);
          *(_BYTE *)(result + 15343) = 0;
        }
      }
    }
    else
    {
      if ( (unsigned int)Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( a2 == 27 )
        {
          v6 = *(_DWORD *)UPDWORDPointer(8248LL);
          if ( (v6 & 2) != 0 )
          {
            TryDismissFindMyMousePersistent();
          }
        }
      }
      if ( _bittest((const signed __int32 *)(W32GetUserSessionState(v6, v5, v7) + 68148), 0xEu) )
      {
        LODWORD(v8) = *(_DWORD *)(W32GetUserSessionState(v9, (_BYTE)v8, v10) + 44192);
        if ( (v8 & 0x80u) != 0LL )
        {
          if ( (unsigned int)Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline() )
          {
            v9 = *(unsigned int *)UPDWORDPointer(8248LL);
            if ( (v9 & 1) == 0 )
            {
              v11 = (void *)ReferenceDwmApiPort(v9, v8);
              DwmAsyncToggleFindMyMouse(v11, 1, 0);
            }
          }
          else
          {
            StopSonar();
          }
        }
      }
      result = W32GetUserSessionState(v9, (_BYTE)v8, v10);
      if ( *(_BYTE *)(result + 15343) != a2 )
      {
        result = W32GetUserSessionState(v13, v12, v14);
        *(_BYTE *)(result + 15343) = a2;
      }
    }
  }
  return result;
}
