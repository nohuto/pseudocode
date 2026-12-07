/*
 * XREFs of ?RemovePlaneConfig@@YAXPEAU_DISPLAY_PLANE_CONFIG_QUEUE@@H@Z
 * Callers:
 *     ?ClearAllDisplayState@DISPLAY_SOURCE@@QEAAXXZ
 * Callees:
 *     ?GetNextConfigIndex@@YAHH@Z
 *     ?GetPreviousConfigIndex@@YAHH@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

void __fastcall RemovePlaneConfig(struct _DISPLAY_PLANE_CONFIG_QUEUE *a1, int a2)
{
  int PreviousConfigIndex; // esi
  __int64 v3; // rdi
  int v5; // eax

  PreviousConfigIndex = -1;
  v3 = a2;
  if ( *(_DWORD *)a1 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9388;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pQueue->HeadIndex != CONFIG_INDEX_INVALID",
      9388LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_DWORD *)a1 + 1) == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9389;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pQueue->TailIndex != CONFIG_INDEX_INVALID",
      9389LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  memset((char *)a1 + ((80 * v3) | 8), 0, 0x50uLL);
  v5 = *((_DWORD *)a1 + 1);
  if ( *(_DWORD *)a1 == (_DWORD)v3 )
  {
    if ( v5 == (_DWORD)v3 )
    {
      *((_DWORD *)a1 + 1) = -1;
    }
    else
    {
      PreviousConfigIndex = GetPreviousConfigIndex(v3);
    }
    *(_DWORD *)a1 = PreviousConfigIndex;
  }
  else if ( v5 == (_DWORD)v3 )
  {
    *((_DWORD *)a1 + 1) = GetNextConfigIndex(v3);
  }
}
