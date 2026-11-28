/*
 * XREFs of ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z @ 0x1804DCC3C
 * Callers:
 *     ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z @ 0x1804DCC3C (-DDEConv_Release@@YAJPEAU_DDECONV@@@Z.c)
 *     ?DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z @ 0x1804DD4B8 (-DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z.c)
 *     ?DDE_HandleDisconnect@@YAXPEAUHCONV__@@@Z @ 0x1804DD638 (-DDE_HandleDisconnect@@YAXPEAUHCONV__@@@Z.c)
 *     ?DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z @ 0x1804DD6DC (-DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z.c)
 *     ?HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z @ 0x1804DEFF8 (-HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z @ 0x1804DCC3C (-DDEConv_Release@@YAJPEAU_DDECONV@@@Z.c)
 */

__int64 __fastcall DDEConv_Release(struct _DDECONV *a1)
{
  unsigned __int32 v2; // edi
  struct _DDECONV *v3; // rcx
  WCHAR Name; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+22h] [rbp-16h]

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1 + 4);
  if ( !v2 )
  {
    v3 = (struct _DDECONV *)*((_QWORD *)a1 + 1);
    if ( v3 )
      DDEConv_Release(v3);
    SafeRelease<IUpdatableItemSet>((__int64 *)a1 + 5);
    if ( (*(_BYTE *)a1 & 2) != 0 )
    {
      Name = *((_WORD *)a1 + 544);
      v6 = 58;
      WNetCancelConnection2W(&Name, 0, 0);
    }
    if ( (*(_BYTE *)a1 & 4) != 0 && g_nTimer )
    {
      KillTimer(0LL, g_nTimer);
      g_nTimer = 0LL;
    }
    LocalFree(a1);
  }
  return v2;
}
