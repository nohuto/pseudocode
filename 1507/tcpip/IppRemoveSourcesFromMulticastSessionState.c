/*
 * XREFs of IppRemoveSourcesFromMulticastSessionState @ 0x1C008567C
 * Callers:
 *     IppModifyMulticastSessionState @ 0x1C00840DC (IppModifyMulticastSessionState.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C0084688 (IppAddSourcesToMulticastSessionState.c)
 * Callees:
 *     IppFindSessionMulticastSource @ 0x1C0168020 (IppFindSessionMulticastSource.c)
 *     IppUndoRemoveSourcesFromMulticastSessionState @ 0x1C0168490 (IppUndoRemoveSourcesFromMulticastSessionState.c)
 */

__int64 __fastcall IppRemoveSourcesFromMulticastSessionState(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5)
{
  unsigned int v5; // esi
  unsigned int v11; // ebp
  _QWORD *SessionMulticastSource; // rax
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  _QWORD *v15; // rcx

  v5 = 0;
  if ( !a2 )
    return 0LL;
  v11 = 0;
  while ( 1 )
  {
    SessionMulticastSource = (_QWORD *)IppFindSessionMulticastSource(a1 + 32, a3 + v11, a4);
    if ( !SessionMulticastSource )
      break;
    v13 = *SessionMulticastSource;
    v14 = (_QWORD *)SessionMulticastSource[1];
    if ( *(_QWORD **)(*SessionMulticastSource + 8LL) != SessionMulticastSource
      || (_QWORD *)*v14 != SessionMulticastSource )
    {
      __fastfail(3u);
    }
    *v14 = v13;
    *(_QWORD *)(v13 + 8) = v14;
    --*(_DWORD *)(a1 + 48);
    if ( a5 )
    {
      v15 = *(_QWORD **)(a5 + 8);
      *SessionMulticastSource = a5;
      SessionMulticastSource[1] = v15;
      if ( *v15 != a5 )
        __fastfail(3u);
      *v15 = SessionMulticastSource;
      *(_QWORD *)(a5 + 8) = SessionMulticastSource;
    }
    else
    {
      ExFreePoolWithTag(SessionMulticastSource, 0);
    }
    ++v5;
    v11 += a4;
    if ( v5 >= a2 )
      return 0LL;
  }
  if ( a5 )
    IppUndoRemoveSourcesFromMulticastSessionState(a1, a5);
  return 3221225793LL;
}
