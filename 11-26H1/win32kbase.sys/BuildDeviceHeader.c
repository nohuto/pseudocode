/*
 * XREFs of ?BuildDeviceHeader@@YAHPEAEKPEAKGG@Z
 * Callers:
 *     ?BuildReportDescriptor@@YAHGGPEAUtagUSAGE_PROPERTIES@@KKPEAU_HIDP_DEVICE_DESC@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall BuildDeviceHeader(
        unsigned __int8 *a1,
        unsigned int a2,
        unsigned int *a3,
        unsigned __int16 a4,
        char a5)
{
  unsigned int v6; // r10d
  __int64 v7; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r8

  v6 = 0;
  v7 = *a3;
  if ( (int)v7 + 4 < a2 )
  {
    v6 = 1;
    a1[v7] = (a4 > 0xFFu) + 5;
    v9 = (unsigned int)(v7 + 1);
    a1[v9] = a4;
    v10 = (unsigned int)(v9 + 1);
    if ( a4 > 0xFFu )
    {
      a1[v10] = HIBYTE(a4);
      v10 = (unsigned int)(v9 + 2);
    }
    a1[v10] = 9;
    v11 = (unsigned int)(v10 + 1);
    a1[v11] = a5;
    *a3 = v11 + 1;
  }
  return v6;
}
