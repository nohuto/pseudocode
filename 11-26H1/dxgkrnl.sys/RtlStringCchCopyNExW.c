/*
 * XREFs of ?RtlStringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z
 * Callers:
 *     ?RegQueryControllerInstallKey@DisjointExperienceConfig@DefaultMultiScreenConfig@@YAJPEAGKPEAK@Z
 *     ?RegQuerySoCName@DisjointExperienceConfig@DefaultMultiScreenConfig@@YAJPEAGKPEAK@Z
 * Callees:
 *     RtlStringCopyWorkerW
 */

__int64 __fastcall RtlStringCchCopyNExW(
        unsigned __int16 *a1,
        size_t a2,
        const unsigned __int16 *a3,
        size_t a4,
        unsigned __int16 **a5)
{
  unsigned __int16 *v5; // rbx
  NTSTATUS v6; // r8d
  size_t v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v5 = a1;
  if ( a4 >= 0x7FFFFFFF )
  {
    v6 = STATUS_INVALID_PARAMETER;
LABEL_5:
    *v5 = 0;
    if ( v6 != STATUS_BUFFER_OVERFLOW )
    {
      return (unsigned int)v6;
    }
    goto LABEL_6;
  }
  v8 = 0LL;
  v6 = RtlStringCopyWorkerW(a1, 0x104uLL, &v8, a3, a4);
  if ( v6 < 0 )
  {
    goto LABEL_5;
  }
  v5 += v8;
LABEL_6:
  if ( a5 )
  {
    *a5 = v5;
  }
  return (unsigned int)v6;
}
