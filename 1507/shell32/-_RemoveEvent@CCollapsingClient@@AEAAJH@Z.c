/*
 * XREFs of ?_RemoveEvent@CCollapsingClient@@AEAAJH@Z @ 0x1800CB400
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800CDB70 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800CE810 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x18014B098 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x1800AC1F0 (DPA_DeletePtr.c)
 */

__int64 __fastcall CCollapsingClient::_RemoveEvent(HDPA *this, int a2)
{
  unsigned int v4; // ebp
  PVOID v5; // rdi
  int v6; // eax
  HANDLE ProcessHeap; // rax
  int v9; // eax

  v4 = -2147319765;
  v5 = g_pfn_DPA_DeletePtr(this[7], a2);
  if ( v5 )
  {
    v4 = 0;
    if ( *((_DWORD *)this + 8) )
    {
      v9 = *((_DWORD *)this + 16);
      if ( a2 < v9 )
      {
        *((_DWORD *)this + 16) = v9 - 1;
      }
      else if ( a2 == v9 )
      {
        *((_DWORD *)this + 16) = 0;
        *((_DWORD *)this + 8) = 0;
      }
    }
    v6 = *((_DWORD *)this + 17);
    if ( v6 > 0 )
      *((_DWORD *)this + 17) = v6 - 1;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v5 + 8, 0xFFFFFFFF) == 1 )
    {
      CoTaskMemFree(*((LPVOID *)v5 + 1));
      CoTaskMemFree(*((LPVOID *)v5 + 2));
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v5);
    }
  }
  return v4;
}
