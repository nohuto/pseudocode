/*
 * XREFs of DpiGetAgpStatus
 * Callers:
 *     DpiAddDevice
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiGetAgpStatus(PDEVICE_OBJECT a1)
{
  __int64 v1; // rdx
  unsigned int v2; // ebx
  int v3; // eax
  unsigned __int16 i; // ax
  __int16 v5; // ax

  v1 = *((_QWORD *)a1->DeviceExtension + 139);
  if ( (*(_BYTE *)(v1 + 6) & 0x10) != 0 )
  {
    v3 = *(unsigned __int8 *)(v1 + 52);
    if ( (unsigned __int8)v3 < 0x40u )
    {
      v2 = -1073741675;
      WdLogSingleEntry1(2LL, -1073741675LL);
      WdLogGlobalForLineNumber = 983;
    }
    else
    {
      for ( i = *(_WORD *)((unsigned int)(v3 - 64) + v1 + 64);
            ;
            i = *(_WORD *)(v1 + (unsigned int)(unsigned __int8)v5 - 64 + 64) )
      {
        v2 = 0;
        if ( (_BYTE)i == 2 )
        {
          break;
        }
        v5 = HIBYTE(i);
        if ( !(_BYTE)v5 )
        {
          return (unsigned int)-1073741823;
        }
        if ( (unsigned __int8)v5 < 0x40u )
        {
          v2 = -1073741675;
          WdLogSingleEntry1(2LL, -1073741675LL);
          WdLogGlobalForLineNumber = 1015;
          return v2;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v2;
}
