/*
 * XREFs of IppFillPathBandwidthInformation @ 0x1400FEBA0
 * Callers:
 *     IppFillPathInformation @ 0x14003B050 (IppFillPathInformation.c)
 * Callees:
 *     WPP_SF_IIID @ 0x14018C9E0 (WPP_SF_IIID.c)
 */

PDEVICE_OBJECT *__fastcall IppFillPathBandwidthInformation(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rdx
  char v5; // r10
  PDEVICE_OBJECT *result; // rax

  if ( a1 )
  {
    *(_BYTE *)a3 = 1;
    *(_QWORD *)(a3 + 8) = a2;
    if ( !*(_BYTE *)(a1 + 32) || *(_QWORD *)(a1 + 8) )
    {
      v4 = *(_QWORD *)(a1 + 8);
      if ( v4 < a2 )
        *(_QWORD *)(a3 + 8) = v4;
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(a1 + 16);
      v5 = *(_BYTE *)(a1 + 24);
    }
    else
    {
      *(_QWORD *)(a3 + 16) = 0LL;
      v5 = 1;
    }
    *(_BYTE *)(a3 + 1) = v5;
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    {
      result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( ((unsigned __int8)result & 0x40) != 0 )
        return (PDEVICE_OBJECT *)WPP_SF_IIID(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
  }
  else
  {
    *(_WORD *)a3 = 0;
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_QWORD *)(a3 + 16) = 0LL;
  }
  return result;
}
