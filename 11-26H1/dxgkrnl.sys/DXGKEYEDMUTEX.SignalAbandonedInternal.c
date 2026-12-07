/*
 * XREFs of ?SignalAbandonedInternal@DXGKEYEDMUTEX@@QEAAXIH@Z
 * Callers:
 *     ?Abandon@DXGDXGIKEYEDMUTEX@@QEAAXXZ
 *     ?DestroyLocal@DXGKEYEDMUTEX@@SAJI@Z
 *     ?SignalAbandoned@DXGKEYEDMUTEX@@QEAAXIH@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?IsOwner@DXGKEYEDMUTEX@@QEAAEI@Z
 *     ?IsSameWaiter@DXGKEYEDMUTEX@@SAEIPEAUDXGKEYEDMUTEXWAITER@@@Z
 */

void __fastcall DXGKEYEDMUTEX::SignalAbandonedInternal(DXGKEYEDMUTEX *this, unsigned int a2, int a3)
{
  char v6; // si
  _QWORD **v7; // rdi
  _QWORD *v8; // rbx
  __int64 v9; // rdx
  _QWORD *v10; // r9
  _QWORD *v11; // r8
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  _BYTE v14[56]; // [rsp+20h] [rbp-38h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v14, (DXGKEYEDMUTEX *)((char *)this + 112), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v14);
  if ( a3
    || DXGKEYEDMUTEX::IsOwner(this, a2)
    || (v6 = 0, *((_DWORD *)this + 14) == 2)
    && DXGKEYEDMUTEX::IsSameWaiter(a2, *((struct DXGKEYEDMUTEXWAITER **)this + 11)) )
  {
    *((_DWORD *)this + 14) = 3;
    v6 = 1;
  }
  v7 = (_QWORD **)((char *)this + 96);
  v8 = *v7;
  while ( v8 != v7 )
  {
    if ( v6 || DXGKEYEDMUTEX::IsSameWaiter(a2, (struct DXGKEYEDMUTEXWAITER *)(v8 - 8)) )
    {
      v9 = *v8;
      *((_DWORD *)v8 - 4) = 128;
      if ( *(_QWORD **)(v9 + 8) != v8 || (v10 = v8 + 1, v11 = (_QWORD *)v8[1], (_QWORD *)*v11 != v8) )
      {
        __fastfail(3u);
      }
      *v11 = v9;
      v12 = v8;
      *(_QWORD *)(v9 + 8) = v11;
      v13 = v8;
      v8 = (_QWORD *)v9;
      *v10 = v12;
      *v12 = v12;
      KeSetEvent((PRKEVENT)(v13 - 5), 0, 0);
    }
    else
    {
      v8 = (_QWORD *)*v8;
    }
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v14);
}
