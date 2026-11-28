/*
 * XREFs of RtlStringCbCopyW @ 0x140004040
 * Callers:
 *     ?PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14001D328 (-PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmIoctlQueryProperty@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14002713C (-PmIoctlQueryProperty@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmConstructDeviceLocationDefault@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x140027340 (-PmConstructDeviceLocationDefault@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCbCopyW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszSrc)
{
  NTSTRSAFE_PWSTR v3; // r10
  size_t v4; // r9
  __int64 v5; // rax
  NTSTRSAFE_PWSTR v6; // rax
  NTSTATUS result; // eax

  v3 = pszDest;
  v4 = cbDest >> 1;
  if ( cbDest < 2 )
  {
    result = -1073741811;
    if ( !v4 )
      return result;
LABEL_14:
    *pszDest = 0;
    return result;
  }
  if ( v4 > 0x7FFFFFFF )
  {
    result = -1073741811;
    goto LABEL_14;
  }
  v5 = 2147483646LL;
  do
  {
    if ( !v5 )
      break;
    if ( !*pszSrc )
      break;
    *v3++ = *pszSrc++;
    --v5;
    --v4;
  }
  while ( v4 );
  v6 = v3 - 1;
  if ( v4 )
    v6 = v3;
  *v6 = 0;
  result = -2147483643;
  if ( v4 )
    return 0;
  return result;
}
