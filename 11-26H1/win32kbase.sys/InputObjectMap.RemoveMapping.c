/*
 * XREFs of ?RemoveMapping@InputObjectMap@@SAJAEBU_LUID@@W4RemoveRestriction@1@@Z
 * Callers:
 *     NtUserRemoveVisualIdentifier
 * Callees:
 *     ?FindEntry@InputObjectMap@@CAPEAUInputObjectMapEntry@@AEBU_LUID@@@Z
 *     ?RemoveMapping@InputSink@InputTraceLogging@@SAXPEBUCompositionInputObject@@U_LUID@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

__int64 __fastcall InputObjectMap::RemoveMapping(struct _LUID *a1)
{
  unsigned __int64 *v2; // rbx
  struct InputObjectMapEntry *Entry; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct InputObjectMapEntry *v6; // rsi
  __int64 v7; // rdi
  __int64 UserInputMgrSessionState; // r11
  struct InputObjectMapEntry *i; // rcx
  __int64 v11; // [rsp+50h] [rbp+18h]

  v2 = (unsigned __int64 *)(W32GetUserInputMgrSessionState() + 8);
  W32AcquirePushLockExclusiveEx(v2);
  Entry = InputObjectMap::FindEntry(a1);
  v6 = Entry;
  if ( Entry )
  {
    v7 = *((_QWORD *)Entry + 3);
    if ( *(_QWORD *)(v7 + 56) == PsGetCurrentProcess(v5, v4) )
    {
      UserInputMgrSessionState = W32GetUserInputMgrSessionState();
      v11 = *((_QWORD *)v6 + 1) & (-1LL << (*(_DWORD *)(UserInputMgrSessionState + 20) & 0x1F));
      for ( i = (struct InputObjectMapEntry *)(*(_QWORD *)(UserInputMgrSessionState + 24)
                                             + 8LL
                                             * (((*(_DWORD *)(UserInputMgrSessionState + 20) >> 5) - 1) & (442596621 * (unsigned __int8)v11 + 37 * (BYTE6(v11) + 37 * (BYTE5(v11) + 37 * (BYTE4(v11) + 37 * (BYTE3(v11) + 37 * (BYTE2(v11) + 37 * BYTE1(v11)))))) + (unsigned int)HIBYTE(v11) - 877075889)));
            (*(_QWORD *)i & 1) == 0;
            i = *(struct InputObjectMapEntry **)i )
      {
        if ( *(struct InputObjectMapEntry **)i == v6 )
        {
          *(_QWORD *)i = *(_QWORD *)v6;
          --*(_DWORD *)(UserInputMgrSessionState + 16);
          *(_QWORD *)v6 |= 0x8000000000000002uLL;
          break;
        }
      }
      W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v2);
      InputTraceLogging::InputSink::RemoveMapping(*((const struct CompositionInputObject **)v6 + 3), *a1);
      ObfDereferenceObject(*((PVOID *)v6 + 3));
      ExFreePoolWithTag(v6, 0);
      return 0LL;
    }
    else
    {
      W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v2);
      return 3221225506LL;
    }
  }
  else
  {
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v2);
    return 3221226021LL;
  }
}
