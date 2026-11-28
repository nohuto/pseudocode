/*
 * XREFs of ?FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z @ 0x1800C2E20
 * Callers:
 *     ?s_WndProc@CChangeRouterProxy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800A9220 (-s_WndProc@CChangeRouterProxy@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     SHChangeNotifyDeregister @ 0x1800C2D80 (SHChangeNotifyDeregister.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x1800C54B8 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CClientArray::FindClient(HDSA *this, int a2, struct PROXYCLIENT **a3)
{
  int v6; // edi
  unsigned int v7; // ebx
  struct PROXYCLIENT *ItemPtr; // rax

  if ( *this )
    v6 = *(_DWORD *)*this;
  else
    v6 = 0;
  v7 = 0;
  if ( v6 <= 0 )
  {
LABEL_6:
    *a3 = 0LL;
    return 0xFFFFFFFFLL;
  }
  else
  {
    while ( 1 )
    {
      ItemPtr = (struct PROXYCLIENT *)g_pfn_DSA_GetItemPtr(*this, v7);
      if ( *((_DWORD *)ItemPtr + 5) == a2 )
        break;
      if ( (int)++v7 >= v6 )
        goto LABEL_6;
    }
    *a3 = ItemPtr;
    return v7;
  }
}
