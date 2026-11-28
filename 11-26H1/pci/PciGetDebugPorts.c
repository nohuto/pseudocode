/*
 * XREFs of PciGetDebugPorts @ 0x1400AEE10
 * Callers:
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     PciEarlyRestoreAddListItem @ 0x14009B264 (PciEarlyRestoreAddListItem.c)
 */

__int64 __fastcall PciGetDebugPorts(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 Pool2; // rax
  unsigned int *v4; // rdi
  void (__fastcall *v5)(_KDPC *, void *, void *, void *); // r14
  __int64 v6; // r15
  _DWORD *v7; // rsi
  unsigned int v8; // r12d
  unsigned int i; // ebp
  __int64 v10; // rdx
  int v11; // ecx
  _BYTE *v12; // rdx
  unsigned int v14; // [rsp+68h] [rbp+10h] BYREF
  int v15; // [rsp+6Ch] [rbp+14h]

  v15 = HIDWORD(a2);
  v14 = 0;
  WPP_MAIN_CB.Dpc.DeferredRoutine = 0LL;
  LODWORD(WPP_MAIN_CB.Dpc.ProcessorHistory) = 0;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, unsigned int *))HalDispatchTable->HalQuerySystemInformation)(
         33LL,
         0LL,
         0LL,
         &v14);
  if ( v2 == -2147483643 )
  {
    Pool2 = ExAllocatePool2(256LL, v14, 1114202960LL);
    v4 = (unsigned int *)Pool2;
    if ( Pool2 )
    {
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, unsigned int *))HalDispatchTable->HalQuerySystemInformation)(
             33LL,
             v14,
             Pool2,
             &v14);
      if ( v2 >= 0 )
      {
        v5 = (void (__fastcall *)(_KDPC *, void *, void *, void *))ExAllocatePool2(64LL, 12LL * *v4, 1114202960LL);
        if ( v5 )
        {
          v6 = 0LL;
          v7 = v4 + 1;
          v8 = 0;
          for ( i = 0; i < *v4; ++i )
          {
            v7 = (_DWORD *)((char *)v7 + v8);
            v8 = v7[1];
            if ( !*v7 )
            {
              *((_WORD *)v5 + 6 * v6) = *((_WORD *)v7 + 4);
              v10 = 3 * v6 + 2;
              v11 = v7[3] | (*((unsigned __int16 *)v7 + 4) << 8);
              *((_DWORD *)v5 + v10 - 1) = v11;
              v12 = (char *)v5 + 4 * v10;
              *(_DWORD *)v12 = v7[4];
              PciEarlyRestoreAddListItem(v11, v12, 1);
              v6 = (unsigned int)(v6 + 1);
            }
          }
          WPP_MAIN_CB.Dpc.DeferredRoutine = v5;
          LODWORD(WPP_MAIN_CB.Dpc.ProcessorHistory) = v6;
        }
        else
        {
          v2 = -1073741670;
        }
      }
      ExFreePoolWithTag(v4, 0x42696350u);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v2;
}
