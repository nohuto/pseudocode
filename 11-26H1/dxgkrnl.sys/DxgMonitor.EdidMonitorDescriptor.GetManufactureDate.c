/*
 * XREFs of ?GetManufactureDate@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAEAEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EDIDV1_IsEDIDBaseBlock@@YAJPEBE@Z
 *     ?EDIDV1_ObtainMonitorManufactureDate@@YAJPEBEPEAEPEAG@Z
 *     ?MonitorLogBadEDID@@YAXJ@Z
 */

__int64 __fastcall DxgMonitor::EdidMonitorDescriptor::GetManufactureDate(
        DxgMonitor::EdidMonitorDescriptor *this,
        unsigned __int8 *a2,
        unsigned __int16 *a3)
{
  const unsigned __int8 *v3; // rax
  unsigned int v4; // ebx
  int IsEDIDBaseBlock; // eax
  const unsigned __int8 *v7; // r9
  unsigned __int16 *v8; // r10
  unsigned __int8 *v9; // r11
  int v10; // eax

  if ( *((_DWORD *)this + 4) )
  {
    v3 = (const unsigned __int8 *)*((_QWORD *)this + 3);
    if ( v3 )
    {
      while ( 1 )
      {
        v3 = *(const unsigned __int8 **)v3;
        if ( !v3 )
        {
          break;
        }
        if ( *((_DWORD *)v3 + 2) == 2 )
        {
          IsEDIDBaseBlock = EDIDV1_IsEDIDBaseBlock(v3 + 24);
          v4 = IsEDIDBaseBlock;
          if ( IsEDIDBaseBlock < 0 )
          {
            WdLogSingleEntry1(3LL, IsEDIDBaseBlock);
            WdLogGlobalForLineNumber = 733;
            MonitorLogBadEDID(v4);
            goto LABEL_4;
          }
          v10 = EDIDV1_ObtainMonitorManufactureDate(v7, v9, v8);
          v4 = v10;
          if ( v10 < 0 )
          {
            WdLogSingleEntry1(2LL, v10);
            WdLogGlobalForLineNumber = 386;
            return v4;
          }
          return 0LL;
        }
      }
    }
  }
  WdLogSingleEntry1(3LL, (__int64)this);
  WdLogGlobalForLineNumber = 720;
  v4 = -1071841279;
LABEL_4:
  WdLogSingleEntry1(2LL, (int)v4);
  WdLogGlobalForLineNumber = 384;
  return v4;
}
