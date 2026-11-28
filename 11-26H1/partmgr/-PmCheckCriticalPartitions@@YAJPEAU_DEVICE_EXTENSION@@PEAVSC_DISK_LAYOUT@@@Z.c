/*
 * XREFs of ?PmCheckCriticalPartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAVSC_DISK_LAYOUT@@@Z @ 0x1400224C4
 * Callers:
 *     ?PmSetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140022844 (-PmSetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x140004B38 (-IsUnused@SC_PART_ENTRY@@QEAAEXZ.c)
 *     ?GetEntry@SC_DISK_LAYOUT@@QEAAPEAVSC_PART_ENTRY@@K@Z @ 0x140005D38 (-GetEntry@SC_DISK_LAYOUT@@QEAAPEAVSC_PART_ENTRY@@K@Z.c)
 *     ?PmEnforceService@@YAEPEAU_DEVICE_EXTENSION@@@Z @ 0x140006330 (-PmEnforceService@@YAEPEAU_DEVICE_EXTENSION@@@Z.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14000CCD8 (McTemplateK0qq_EtwWriteTransfer.c)
 *     wcsncmp_0 @ 0x140011C16 (wcsncmp_0.c)
 */

__int64 __fastcall PmCheckCriticalPartitions(struct _DEVICE_EXTENSION *a1, struct SC_DISK_LAYOUT *a2)
{
  __int64 v4; // r15
  bool v5; // bp
  __int64 *i; // rbx
  __int64 v7; // rcx
  unsigned int v8; // r10d
  SC_PART_ENTRY *Entry; // rax
  __int64 v10; // r9
  int v11; // r10d
  unsigned int v12; // r11d
  unsigned int v13; // edi
  __int64 v15; // [rsp+20h] [rbp-48h]

  if ( *((_BYTE *)a1 + 604) )
  {
    v4 = *((_QWORD *)PmControlObject + 8);
    v5 = PmEnforceService(a1);
    for ( i = (__int64 *)*((_QWORD *)a1 + 112); i != (__int64 *)((char *)a1 + 896); i = (__int64 *)*i )
    {
      v7 = *((unsigned int *)i - 26);
      if ( (v7 & 0x400) == 0 )
      {
        if ( !*(_BYTE *)(v4 + 168) && (v7 = *(unsigned int *)(*(i - 17) + 48), (v7 & 0x20000000) != 0)
          || v5 && *((_BYTE *)i + 53) )
        {
          v8 = 0;
          if ( !*((_DWORD *)a2 + 1) )
            goto LABEL_12;
          while ( 1 )
          {
            Entry = SC_DISK_LAYOUT::GetEntry(a2, v8);
            if ( !SC_PART_ENTRY::IsUnused(Entry) )
            {
              v7 = i[4];
              if ( *(_QWORD *)(v10 + 8) == v7 )
                break;
            }
            v8 = v11 + 1;
            if ( v8 >= v12 )
              goto LABEL_12;
          }
          if ( v5
            && *((_BYTE *)i + 53)
            && (*(_QWORD *)(v10 + 16) != i[5]
             || *(_QWORD *)(v10 + 64) != i[11]
             || *(_QWORD *)(v10 + 32) != i[7]
             || *(_QWORD *)(v10 + 40) != i[8]
             || wcsncmp_0((const wchar_t *)(v10 + 72), (const wchar_t *)i + 48, 0x24uLL)) )
          {
LABEL_12:
            v13 = -1073741790;
            if ( (Microsoft_Windows_PartitionEnableBits & 1) != 0 )
            {
              LODWORD(v15) = *((_DWORD *)i + 12);
              McTemplateK0qq_EtwWriteTransfer(v7, &CriticalDiskSetLayoutError, 0LL, *((_DWORD *)a1 + 42), v15);
            }
            return v13;
          }
        }
      }
    }
  }
  return 0;
}
