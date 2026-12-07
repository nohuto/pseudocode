/*
 * XREFs of ?RtlpGetLegacyContextLength2@@YAXKPEAK0PEAU_XSTATE_CONFIGURATION@@@Z
 * Callers:
 *     RtlGetExtendedContextLength3
 *     RtlpGetLegacyContextLength
 *     RtlWow64GetCpuAreaInfo
 * Callees:
 *     <none>
 */

void __fastcall RtlpGetLegacyContextLength2(
        int a1,
        unsigned int *a2,
        unsigned int *a3,
        struct _XSTATE_CONFIGURATION *a4)
{
  unsigned int v4; // ecx
  unsigned int v5; // eax

  if ( (a1 & 0x10000) != 0 )
  {
    v4 = 716;
    v5 = 4;
    goto LABEL_11;
  }
  if ( (a1 & 0x100000) != 0 )
  {
    v4 = 1232;
LABEL_5:
    v5 = 16;
    goto LABEL_11;
  }
  if ( (a1 & 0x200000) != 0 )
  {
    v4 = 416;
    v5 = 8;
  }
  else
  {
    if ( (a1 & 0x400000) != 0 )
    {
      v4 = 912;
      goto LABEL_5;
    }
    v4 = 0;
    v5 = 0;
  }
LABEL_11:
  if ( a2 )
  {
    *a2 = v4;
  }
  if ( a3 )
  {
    *a3 = v5;
  }
}
