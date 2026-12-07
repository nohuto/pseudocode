/*
 * XREFs of KdpSysReadIoSpace
 * Callers:
 *     KdpReadIoSpace
 *     KdpReadIoSpaceExtended
 *     KdSystemDebugControl
 * Callees:
 *     <none>
 */

__int64 __fastcall KdpSysReadIoSpace(int a1, int a2, int a3, unsigned __int16 a4, _BYTE *a5, int a6, _DWORD *a7)
{
  unsigned int v7; // r8d
  unsigned __int32 v8; // eax
  unsigned __int16 v9; // ax
  unsigned __int8 v10; // al

  if ( a1 == 1 && !a2 && a3 == 1 )
  {
    switch ( a6 )
    {
      case 1:
        v10 = __inbyte(a4);
        *a5 = v10;
        *a7 = 1;
        break;
      case 2:
        if ( (a4 & 1) != 0 )
        {
          return (unsigned int)-2147483646;
        }
        v9 = __inword(a4);
        *(_WORD *)a5 = v9;
        *a7 = 2;
        break;
      case 4:
        if ( (a4 & 3) != 0 )
        {
          return (unsigned int)-2147483646;
        }
        v8 = __indword(a4);
        *(_DWORD *)a5 = v8;
        *a7 = 4;
        break;
      default:
        v7 = -1073741811;
        *a7 = 0;
        return v7;
    }
    return 0;
  }
  *a7 = 0;
  return 3221225473LL;
}
