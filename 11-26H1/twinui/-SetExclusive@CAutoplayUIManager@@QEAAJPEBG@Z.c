/*
 * XREFs of ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x18016A640
 * Callers:
 *     ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ @ 0x180165CF0 (-HandleToastActivated@CAutoplayDialog@@UEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18005CBE4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_GetPtr @ 0x1800B97D0 (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x1800C51C0 (DPA_DeletePtr.c)
 *     ?_EnsureDPA@CAutoplayUIManager@@AEAAJXZ @ 0x1800F94B4 (-_EnsureDPA@CAutoplayUIManager@@AEAAJXZ.c)
 *     ?Release@CAutoplayUIData@@QEAAKXZ @ 0x18016A60C (-Release@CAutoplayUIData@@QEAAKXZ.c)
 */

__int64 __fastcall CAutoplayUIManager::SetExclusive(CAutoplayUIManager *this, char *a2)
{
  CAutoplayUIManager *v3; // rcx
  int v4; // edi
  struct _DPA *v5; // rcx
  int v6; // esi
  int v7; // ebx
  PVOID Ptr; // rbp
  __int64 v9; // rcx

  EnterCriticalSection(&CriticalSection);
  v4 = -2147024713;
  if ( !g_AutoplayUIManager[0] )
  {
    v4 = CAutoplayUIManager::_EnsureDPA(v3);
    if ( v4 >= 0 )
    {
      v4 = StringCchCopyW((char *)g_AutoplayUIManager, 260LL, a2);
      if ( v4 >= 0 )
      {
        v5 = hdpa;
        if ( hdpa )
        {
          v6 = *(_DWORD *)hdpa;
          v7 = 0;
          if ( *(int *)hdpa > 0 )
          {
            while ( 1 )
            {
              Ptr = g_pfn_DPA_GetPtr(v5, v7);
              if ( StrCmpIW((PCWSTR)Ptr + 4, (PCWSTR)a2) )
              {
                v9 = *((_QWORD *)Ptr + 71);
                if ( v9 )
                  PostMessageW(*(HWND *)(v9 + 224), 0x111u, 2uLL, 0LL);
                CAutoplayUIData::Release((CAutoplayUIData *)Ptr);
                g_pfn_DPA_DeletePtr(hdpa, v7--);
                --v6;
              }
              if ( ++v7 >= v6 )
                break;
              v5 = hdpa;
            }
          }
        }
      }
    }
  }
  LeaveCriticalSection(&CriticalSection);
  return (unsigned int)v4;
}
