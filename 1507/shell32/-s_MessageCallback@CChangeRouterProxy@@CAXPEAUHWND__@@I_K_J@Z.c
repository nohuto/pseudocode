/*
 * XREFs of ?s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z @ 0x1800AD7A0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCChangeRegistration@@QEAAPEAXI@Z @ 0x180019590 (--_GCChangeRegistration@@QEAAPEAXI@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x1800C54B8 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x1800C5530 (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
 */

void __fastcall CChangeRouterProxy::s_MessageCallback(HWND a1, int a2, DWORD *a3, int a4)
{
  __int64 v7; // rcx
  DWORD *v8; // rax
  volatile signed __int32 *Value; // rax
  unsigned int v10; // edx
  int v11; // r8d
  HDSA *v12; // rbx
  int v13; // esi
  int *v14; // rax
  DWORD v15; // r14d
  int v16; // ebp
  int v17; // esi
  _DWORD *ItemPtr; // rcx
  HANDLE ProcessHeap; // rax

  if ( *(_DWORD *)Global_WindowsStorage_tlsChangeClientProxy(a1) == -1
    || (v8 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy(v7),
        Value = (volatile signed __int32 *)TlsGetValue(*v8),
        (v12 = (HDSA *)Value) == 0LL) )
  {
    if ( a2 == 1025 && a3 )
      CChangeRegistration::`scalar deleting destructor'((CChangeRegistration *)a3);
  }
  else
  {
    _InterlockedIncrement(Value);
    _InterlockedIncrement(Value);
    if ( _InterlockedExchangeAdd(Value, 0xFFFFFFFF) == 1 )
      CChangeRouterProxy::`scalar deleting destructor'((CChangeRouterProxy *)Value, v10);
    v13 = a2 - 1025;
    if ( v13 )
    {
      if ( v13 == 1 )
        CChangeRouterProxy::_DeregisterCallback((CChangeRouterProxy *)v12, (unsigned int)a3, v11);
    }
    else
    {
      v14 = (int *)v12[1];
      v15 = a3[3];
      if ( v14 )
        v16 = *v14;
      else
        v16 = 0;
      v17 = 0;
      if ( v16 <= 0 )
      {
LABEL_23:
        ItemPtr = 0LL;
        v17 = -1;
      }
      else
      {
        while ( 1 )
        {
          ItemPtr = g_pfn_DSA_GetItemPtr(v12[1], v17);
          if ( ItemPtr[5] == v15 )
            break;
          if ( ++v17 >= v16 )
            goto LABEL_23;
        }
      }
      if ( v17 != -1 && !*ItemPtr )
        *ItemPtr = (a3[3] == a4) + 1;
      if ( *(_QWORD *)a3 )
        SHFreeShared(*(HANDLE *)a3, a3[2]);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, a3);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12, 0xFFFFFFFF) == 1 )
      CChangeRouterProxy::`scalar deleting destructor'((CChangeRouterProxy *)v12, v10);
  }
}
