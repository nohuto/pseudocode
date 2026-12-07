/*
 * XREFs of ?VidSchiGetProcessDefaultQos@@YA?AW4_KHETERO_CPU_QOS@@PEAU_VIDSCH_PROCESS@@@Z
 * Callers:
 *     VidSchSetContextQosOverride
 *     VidSchSetHwContextQosOverride
 * Callees:
 *     <none>
 */

__int64 __fastcall VidSchiGetProcessDefaultQos(__int64 a1)
{
  __int64 v1; // rax

  if ( a1 && (v1 = *(_QWORD *)(a1 + 16)) != 0 )
  {
    return *(unsigned int *)(v1 + 140);
  }
  else
  {
    return 1LL;
  }
}
