/*
 * XREFs of RssBindingWorkQueueRoutine @ 0x140265340
 * Callers:
 *     <none>
 * Callees:
 *     RssLockBindingList @ 0x14011DC48 (RssLockBindingList.c)
 *     RssUnlockBindingList @ 0x140120DCC (RssUnlockBindingList.c)
 *     RssDereferenceBinding @ 0x14012CC70 (RssDereferenceBinding.c)
 *     RssRefreshPortPresence @ 0x140262CA8 (RssRefreshPortPresence.c)
 *     RssRefreshLinkState @ 0x140265424 (RssRefreshLinkState.c)
 *     RssNsiNotifyInterfaceObject @ 0x140266BC8 (RssNsiNotifyInterfaceObject.c)
 */

void __fastcall RssBindingWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rdx
  unsigned int v3; // edi
  _QWORD *v4; // r13
  _QWORD *v5; // r15
  _QWORD *v6; // rsi
  int v7; // ecx
  bool v8; // r14
  bool v9; // r12
  bool v10; // bp
  bool v11; // [rsp+70h] [rbp+8h] BYREF

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = v1;
      v3 = 0;
      v4 = v1;
      v5 = v1;
      v6 = v1 - 15;
      v1 = (_QWORD *)*v1;
      *v2 = 0LL;
      RssLockBindingList();
      v7 = *((_DWORD *)v5 + 2);
      v8 = (v7 & 2) != 0;
      *((_DWORD *)v5 + 2) = v7 & 0xFFFFFFF0;
      v9 = (v7 & 4) != 0;
      v10 = (v7 & 8) != 0;
      if ( (v7 & 8) != 0 )
      {
        if ( (v7 & 0x20) != 0 )
          v3 = 2;
        else
          v3 = (v7 & 0x10) != 0;
        *((_DWORD *)v5 + 2) = v7 & 0xFFFFFFC0;
      }
      RssUnlockBindingList();
      if ( v8 )
        RssRefreshPortPresence((__int64)v6);
      if ( v9 )
        RssRefreshLinkState(v6);
      if ( v10 )
      {
        v11 = (v5[1] & 0x40) != 0;
        RssNsiNotifyInterfaceObject((char *)v4 - 68, &v11, v3);
      }
      RssDereferenceBinding(v6);
    }
    while ( v1 );
  }
}
