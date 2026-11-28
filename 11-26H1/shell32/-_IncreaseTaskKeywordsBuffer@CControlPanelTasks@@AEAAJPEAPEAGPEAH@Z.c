/*
 * XREFs of ?_IncreaseTaskKeywordsBuffer@CControlPanelTasks@@AEAAJPEAPEAGPEAH@Z @ 0x180482934
 * Callers:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x18012BB4C (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CControlPanelTasks::_IncreaseTaskKeywordsBuffer(
        CControlPanelTasks *this,
        unsigned __int16 **a2,
        int *a3)
{
  int v4; // ebp
  int v6; // esi
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // rbx

  v4 = *a3 + 2560;
  v6 = -2147467259;
  v7 = (unsigned __int16 *)CoTaskMemAlloc(2LL * v4);
  v8 = v7;
  if ( v7 )
  {
    v6 = StringCchCopyW(v7, v4, *a2);
    if ( v6 < 0 )
    {
      CoTaskMemFree(v8);
    }
    else
    {
      CoTaskMemFree(*a2);
      *a2 = v8;
      *a3 = v4;
    }
  }
  return (unsigned int)v6;
}
