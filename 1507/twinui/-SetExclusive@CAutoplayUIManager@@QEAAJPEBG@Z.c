/*
 * XREFs of ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x1801F77D4
 * Callers:
 *     ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ @ 0x1801F1C90 (-HandleToastActivated@CAutoplayDialog@@UEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Release@CAutoplayUIData@@QEAAKXZ @ 0x1801F76C0 (-Release@CAutoplayUIData@@QEAAKXZ.c)
 *     ?_EnsureDPA@CAutoplayUIManager@@AEAAJXZ @ 0x1801F7AC4 (-_EnsureDPA@CAutoplayUIManager@@AEAAJXZ.c)
 *     DPA_DeletePtr @ 0x180536F00 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x1805370C0 (DPA_GetPtr.c)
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

  EnterCriticalSection(&stru_18072F588);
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
        v6 = hdpa ? *(_DWORD *)hdpa : 0;
        v7 = 0;
        if ( v6 > 0 )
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
  LeaveCriticalSection(&stru_18072F588);
  return (unsigned int)v4;
}
