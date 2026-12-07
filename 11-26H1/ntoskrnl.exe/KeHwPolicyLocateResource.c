/*
 * XREFs of KeHwPolicyLocateResource
 * Callers:
 *     HalpWheaInitDiscard
 *     KiIntersectFeaturesWithPolicy
 * Callees:
 *     LdrResSearchResource
 *     RtlCompareUnicodeString
 */

NTSTATUS __fastcall KeHwPolicyLocateResource(__int64 a1, __int64 a2, wchar_t *a3, PVOID *a4, ULONG_PTR *ResourceLength)
{
  void *v7; // rcx
  int *v10; // rdi
  int *i; // rbx
  __int64 v12; // rcx
  UNICODE_STRING String2; // [rsp+40h] [rbp-48h] BYREF
  __int64 v15; // [rsp+50h] [rbp-38h]

  v7 = (void *)KiHwPolicyDriverImageBase;
  if ( KiHwPolicyDriverImageBase )
  {
LABEL_10:
    *(_QWORD *)&String2.Length = a2;
    String2.Buffer = a3;
    v15 = 0LL;
    return LdrResSearchResource(v7, (PULONG_PTR)&String2.Length, 3u, 0x30u, a4, ResourceLength, 0LL, 0LL);
  }
  if ( !KiHwPolicyDriverNotPresent )
  {
    v10 = (int *)(a1 + 48);
    *(_QWORD *)&String2.Length = 1703960LL;
    String2.Buffer = L"hwpolicy.sys";
    for ( i = *(int **)v10; ; i = *(int **)i )
    {
      if ( i == v10 )
      {
        KiHwPolicyDriverImageBase = 0LL;
        goto LABEL_12;
      }
      v12 = *((_QWORD *)i + 6);
      if ( v12 )
      {
        if ( i[14] >= 0 && !RtlCompareUnicodeString((PCUNICODE_STRING)(v12 + 88), &String2, 1u) )
        {
          break;
        }
      }
    }
    v7 = *(void **)(*((_QWORD *)i + 6) + 48LL);
    KiHwPolicyDriverImageBase = (__int64)v7;
    if ( !v7 )
    {
      goto LABEL_12;
    }
    goto LABEL_10;
  }
LABEL_12:
  KiHwPolicyDriverNotPresent = 1;
  return STATUS_DRIVER_UNABLE_TO_LOAD;
}
