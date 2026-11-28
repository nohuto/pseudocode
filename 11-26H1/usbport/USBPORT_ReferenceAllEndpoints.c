/*
 * XREFs of USBPORT_ReferenceAllEndpoints @ 0x18001D2FC
 * Callers:
 *     USBPORT_RundownHostController @ 0x18001F200 (USBPORT_RundownHostController.c)
 * Callees:
 *     USBPORT_ReleaseEpListLock @ 0x180012990 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_AcquireEpListLock @ 0x18001DCB0 (USBPORT_AcquireEpListLock.c)
 */

__int64 __fastcall USBPORT_ReferenceAllEndpoints(__int64 a1, int a2, _QWORD *a3)
{
  ULONG_PTR v3; // rbx
  unsigned int v6; // edi
  struct _KTHREAD *CurrentThread; // r15
  ULONG_PTR v8; // r14
  __int64 *i; // rbx
  int v10; // eax
  __int64 Pool2; // rax
  __int64 *v12; // rdx
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  int v16; // [rsp+48h] [rbp+10h] BYREF

  v16 = a2;
  v3 = *(_QWORD *)(a1 + 64);
  v6 = 0;
  LOBYTE(v16) = 0;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  a3[1] = a3;
  *a3 = a3;
  CurrentThread = KeGetCurrentThread();
  USBPORT_AcquireEpListLock(a1, &v16);
  v8 = v3 + 4592;
  for ( i = *(__int64 **)(v3 + 4592); i != (__int64 *)v8; i = (__int64 *)*i )
  {
    v10 = *((_DWORD *)i + 24);
    if ( v10 != 2 && ((v10 - 3) & 0xFFFFFFFB) != 0 )
    {
      Pool2 = ExAllocatePool2(64LL, 72LL, 1885500277LL);
      if ( !Pool2 )
      {
        v6 = -1073741670;
        break;
      }
      *(_QWORD *)(Pool2 + 24) = i;
      *(_DWORD *)(Pool2 + 16) = 1718767685;
      *(_QWORD *)(Pool2 + 32) = 0LL;
      *(_DWORD *)(Pool2 + 40) = 1164866898;
      *(_QWORD *)(Pool2 + 48) = CurrentThread;
      v12 = (__int64 *)i[65];
      if ( (__int64 *)*v12 != i + 64
        || (*(_QWORD *)Pool2 = i + 64,
            *(_QWORD *)(Pool2 + 8) = v12,
            *v12 = Pool2,
            i[65] = Pool2,
            v13 = (_QWORD *)(Pool2 + 56),
            v14 = (_QWORD *)a3[1],
            (_QWORD *)*v14 != a3) )
      {
        __fastfail(3u);
      }
      *v13 = a3;
      v13[1] = v14;
      *v14 = v13;
      a3[1] = v13;
    }
  }
  USBPORT_ReleaseEpListLock(a1, v16);
  return v6;
}
