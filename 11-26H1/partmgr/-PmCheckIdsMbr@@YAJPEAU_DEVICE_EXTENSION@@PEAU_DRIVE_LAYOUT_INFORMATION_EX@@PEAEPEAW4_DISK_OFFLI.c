/*
 * XREFs of ?PmCheckIdsMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_REASON@@@Z @ 0x140022D68
 * Callers:
 *     ?PmCheckIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_REASON@@@Z @ 0x14000E388 (-PmCheckIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_.c)
 * Callees:
 *     ?PmIsRedundantPath@@YAJPEAU_DEVICE_EXTENSION@@0PEAE@Z @ 0x140022E84 (-PmIsRedundantPath@@YAJPEAU_DEVICE_EXTENSION@@0PEAE@Z.c)
 */

__int64 __fastcall PmCheckIdsMbr(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        unsigned __int8 *a3,
        enum _DISK_OFFLINE_REASON *a4)
{
  DWORD Signature; // eax
  int IsRedundantPath; // edi
  __int64 v9; // r14
  struct _DEVICE_EXTENSION **v10; // rax
  struct _DEVICE_EXTENSION *inserted; // rax
  struct _DEVICE_EXTENSION **v12; // rcx
  __int64 Buffer; // [rsp+20h] [rbp-30h] BYREF
  __int128 v15; // [rsp+28h] [rbp-28h]
  __int128 v16; // [rsp+38h] [rbp-18h]
  unsigned __int8 v17; // [rsp+88h] [rbp+38h] BYREF
  BOOLEAN NewElement; // [rsp+90h] [rbp+40h] BYREF

  Signature = a2->Mbr.Signature;
  IsRedundantPath = 0;
  v17 = 0;
  NewElement = 0;
  Buffer = 0LL;
  *a3 = 0;
  *(_DWORD *)a4 = 0;
  v15 = 0LL;
  v16 = 0LL;
  if ( Signature )
  {
    LODWORD(v16) = Signature;
    v9 = *((_QWORD *)PmControlObject + 8);
    v10 = (struct _DEVICE_EXTENSION **)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v9 + 200), &Buffer);
    if ( v10 )
    {
      IsRedundantPath = PmIsRedundantPath(a1, v10[2], &v17);
      if ( IsRedundantPath >= 0 )
        *(_DWORD *)a4 = v17 != 0 ? 2 : 4;
    }
    else
    {
      LODWORD(v16) = a2->Mbr.Signature;
      inserted = (struct _DEVICE_EXTENSION *)RtlInsertElementGenericTableAvl(
                                               (PRTL_AVL_TABLE)(v9 + 200),
                                               &Buffer,
                                               0x28u,
                                               &NewElement);
      if ( inserted )
      {
        v12 = (struct _DEVICE_EXTENSION **)*((_QWORD *)a1 + 78);
        if ( *v12 != (struct _DEVICE_EXTENSION *)((char *)a1 + 616) )
          __fastfail(3u);
        *(_QWORD *)inserted = (char *)a1 + 616;
        *((_QWORD *)inserted + 1) = v12;
        *v12 = inserted;
        *((_QWORD *)a1 + 78) = inserted;
        *((_QWORD *)inserted + 2) = a1;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  else
  {
    *a3 = 1;
  }
  return (unsigned int)IsRedundantPath;
}
