/*
 * XREFs of ?GetStreamSizeMax@CMarshalByValue@@QEAAJPEAK@Z @ 0x1803D357C
 * Callers:
 *     ?GetMarshalSizeMax@CMarshalByValue@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x1803D34B0 (-GetMarshalSizeMax@CMarshalByValue@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CMarshalByValue::GetStreamSizeMax(CMarshalByValue *this, unsigned int *a2)
{
  int v3; // ecx
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+34h] [rbp+Ch]

  *a2 = 0;
  v3 = (*(__int64 (__fastcall **)(CMarshalByValue *, unsigned int *))(*(_QWORD *)this + 96LL))(this, &v5);
  if ( v3 >= 0 )
  {
    if ( v6 )
      return (unsigned int)-2147418113;
    else
      *a2 = v5;
  }
  return (unsigned int)v3;
}
