/*
 * XREFs of ?TraceCurrentConfig@InputConfig@@SAXXZ
 * Callers:
 *     ?_CommitInputSpaces@CInputConfig@@AEAAXXZ
 *     ?InputCoreProviderCallbackWorker@@YAXXZ
 * Callees:
 *     ?DisplayPath@InputConfig@InputTraceLogging@@SAXAEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@@Z
 *     ?InputSpace@InputConfig@InputTraceLogging@@SAXPEBUINPUT_SPACE@@K_N@Z
 *     ?InputSpaceRegion@InputConfig@InputTraceLogging@@SAXPEBUINPUT_SPACE_REGION@@@Z
 */

void __fastcall InputConfig::TraceCurrentConfig(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  _QWORD **v6; // r15
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 UserSessionState; // rbp
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD **v13; // rdx
  _QWORD *i; // rdi
  _QWORD **v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r14
  _QWORD *v20; // rsi
  _QWORD *j; // rbx
  const struct INPUT_SPACE_REGION *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 19824) )
  {
    v6 = *(_QWORD ***)(W32GetUserSessionState(v4, v3, v5) + 19824);
    UserSessionState = W32GetUserSessionState(v8, v7, v9);
    ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(UserSessionState + 19832));
    v13 = (_QWORD **)*v6;
    for ( i = (_QWORD *)**v6; ; i = (_QWORD *)*i )
    {
      v15 = 0LL;
      if ( v13 != v6 )
      {
        v15 = v13 + 2;
      }
      if ( !v15 )
      {
        break;
      }
      LOBYTE(v11) = *((_BYTE *)v15 + 1448);
      InputTraceLogging::InputConfig::InputSpace((const struct INPUT_SPACE *)v15, *((_DWORD *)v15 + 363), v11, v12);
      v19 = W32GetUserSessionState(v17, v16, v18);
      ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v19 + 19832));
      v20 = v15 + 182;
      for ( j = v15[182]; ; j = (_QWORD *)*j )
      {
        v22 = 0LL;
        if ( j != v20 )
        {
          v22 = (const struct INPUT_SPACE_REGION *)(j + 2);
        }
        if ( !v22 )
        {
          break;
        }
        InputTraceLogging::InputConfig::InputSpaceRegion(v22);
        v23 = 488LL;
        if ( j != v20 )
        {
          v23 = (__int64)(j + 63);
        }
        if ( *(_BYTE *)v23 )
        {
          v24 = 496LL;
          if ( j != v20 )
          {
            v24 = (__int64)(j + 64);
          }
          InputTraceLogging::InputConfig::DisplayPath((const struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)v24);
        }
      }
      ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v19 + 19832));
      v13 = (_QWORD **)i;
    }
    ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19832));
  }
}
