/*
 * XREFs of EtwpSetProviderTraitsCommon
 * Callers:
 *     EtwpSetProviderTraitsKm
 *     EtwpSetProviderTraitsUm
 * Callees:
 *     __security_check_cookie
 *     AddDecodeGuidToSessions
 *     EtwpAddRegEntryToGroup
 *     EtwpGetProviderGroupFromTraits
 *     EtwpReleaseProviderTraitsReference
 *     EtwpTraitsAreMinimalDecodeGuid
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 *     strnlen
 *     TraitsCompare
 */

__int64 __fastcall EtwpSetProviderTraitsCommon(
        ULONGLONG a1,
        unsigned int a2,
        unsigned int *a3,
        __int64 a4,
        PRTL_BALANCED_NODE Node,
        unsigned int a6,
        PKGUARDED_MUTEX Mutex,
        PRTL_RB_TREE Tree)
{
  PRTL_BALANCED_NODE v8; // rdi
  PRTL_BALANCED_NODE v11; // r15
  __int64 v12; // rcx
  bool v13; // cf
  bool v14; // zf
  BOOLEAN v15; // si
  unsigned __int64 v16; // rax
  __int64 Root; // rbx
  int v18; // eax
  __int64 v19; // rax
  unsigned int v20; // ebx
  __int16 v21; // si
  const char *v22; // rcx
  char *ProviderGroupFromTraits; // rax
  int v25; // edx
  unsigned int v26; // eax
  __int128 v29; // [rsp+40h] [rbp-68h] BYREF

  v8 = Node;
  v11 = Node;
  if ( a6 < 3 )
  {
    goto LABEL_40;
  }
  if ( WORD2(Node[1].Left) != a6 )
  {
    goto LABEL_40;
  }
  v12 = (unsigned int)strnlen((const char *)&Node[1].Left + 6, a6 - 2) + 3;
  v13 = (unsigned int)v12 < a6;
  v14 = (_DWORD)v12 == a6;
  if ( (unsigned int)v12 > a6 )
  {
    goto LABEL_40;
  }
  while ( v13 )
  {
    if ( (int)v12 + 2 > a6 )
    {
      goto LABEL_40;
    }
    v25 = *(unsigned __int16 *)((char *)&Node[1].Left + v12 + 4);
    if ( (unsigned __int16)v25 < 3u )
    {
      goto LABEL_40;
    }
    v12 = (unsigned int)(v25 + v12);
    v13 = (unsigned int)v12 < a6;
    v14 = (_DWORD)v12 == a6;
  }
  if ( !v14 )
  {
LABEL_40:
    v20 = -1073741566;
    goto LABEL_27;
  }
  Node->0 = 0LL;
  Node->ParentValue = 0LL;
  v15 = 1;
  LODWORD(Node[1].Children[0]) = 1;
  ExAcquireFastMutex(Mutex);
  if ( (*(_BYTE *)&Tree->0 & 1) != 0 )
  {
    Root = (__int64)Tree->Root;
    if ( !Tree->Root )
    {
      goto LABEL_16;
    }
    v16 = (unsigned __int64)Tree ^ Root;
  }
  else
  {
    v16 = (unsigned __int64)Tree->Root;
    Root = (__int64)Tree->Root;
  }
  if ( !v16 )
  {
LABEL_16:
    Root = 0LL;
    goto LABEL_17;
  }
  if ( Root )
  {
    while ( 1 )
    {
      v18 = TraitsCompare((__int64)Node, Root);
      if ( v18 <= 0 )
      {
        if ( v18 >= 0 )
        {
          v26 = *(_DWORD *)(Root + 24);
          if ( v26 + 1 >= v26 )
          {
            v8 = (PRTL_BALANCED_NODE)Root;
            *(_DWORD *)(Root + 24) = v26 + 1;
            goto LABEL_19;
          }
          v20 = -1073741675;
          KeReleaseGuardedMutex(Mutex);
          goto LABEL_27;
        }
        v19 = *(_QWORD *)Root;
        if ( !*(_QWORD *)Root )
        {
          break;
        }
      }
      else
      {
        v19 = *(_QWORD *)(Root + 8);
        if ( !v19 )
        {
          goto LABEL_18;
        }
      }
      Root = v19;
    }
  }
LABEL_17:
  v15 = 0;
LABEL_18:
  RtlRbInsertNodeEx(Tree, (PRTL_BALANCED_NODE)Root, v15, Node);
  v11 = 0LL;
  v15 = 0;
LABEL_19:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a4 + 112), (signed __int64)v8, 0LL) )
  {
    if ( v15 )
    {
      --LODWORD(v8[1].Children[0]);
    }
    else
    {
      RtlRbRemoveNode(Tree, v8);
      v11 = v8;
    }
    v20 = -1073741823;
  }
  else
  {
    v20 = 0;
  }
  KeReleaseGuardedMutex(Mutex);
  if ( !v20 )
  {
    v21 = 0;
    if ( EtwpTraitsAreMinimalDecodeGuid((__int64)v8[1].Children + 4) )
    {
      if ( AddDecodeGuidToSessions(a4) )
      {
        v21 = 512;
      }
    }
    else if ( !*(_QWORD *)(a4 + 40) )
    {
      v29 = 0LL;
      ProviderGroupFromTraits = EtwpGetProviderGroupFromTraits(v22);
      if ( ProviderGroupFromTraits )
      {
        v29 = *(_OWORD *)ProviderGroupFromTraits;
        v20 = EtwpAddRegEntryToGroup(a4, (unsigned int *)&v29, a1, a2, a3);
        if ( v20 )
        {
          EtwpReleaseProviderTraitsReference(a4);
          goto LABEL_27;
        }
      }
    }
    _InterlockedOr16((volatile signed __int16 *)(a4 + 98), v21 | 0x100);
  }
LABEL_27:
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  return v20;
}
