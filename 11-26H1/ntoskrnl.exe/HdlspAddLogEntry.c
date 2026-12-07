/*
 * XREFs of HdlspAddLogEntry
 * Callers:
 *     HdlspDispatch
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     memmove
 *     wcscmp
 *     ZwQuerySystemInformation
 */

void __fastcall HdlspAddLogEntry(_WORD *Src)
{
  __int64 v2; // rcx
  SIZE_T v3; // rdi
  PVOID Pool2; // rax
  PVOID v5; // r14
  KIRQL v6; // bp
  PKSPIN_LOCK v7; // rdi
  __int16 v8; // si
  __int64 v9; // r12
  unsigned __int16 v10; // si
  const wchar_t *v11; // rbx
  int v12; // eax
  void *v13; // r15
  __int64 v14; // rcx
  KSPIN_LOCK v15; // rax
  __int64 v16; // rax
  KSPIN_LOCK v17; // r8
  __int128 SystemInformation; // [rsp+20h] [rbp-88h] BYREF
  __int128 v19; // [rsp+30h] [rbp-78h]
  __int128 v20; // [rsp+40h] [rbp-68h]

  v2 = -1LL;
  SystemInformation = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  do
  {
    ++v2;
  }
  while ( Src[v2] );
  if ( KeGetCurrentIrql() < 2u )
  {
    v3 = 2 * v2 + 2;
    if ( ZwQuerySystemInformation(SystemTimeOfDayInformation, &SystemInformation, 0x30u, 0LL) < 0 )
    {
      SystemInformation = 0LL;
      v19 = 0LL;
      v20 = 0LL;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v3, 'sldH');
    v5 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, Src, v3);
    }
    if ( (HeadlessGlobals[6] & 2) != 0 )
    {
      v6 = -1;
    }
    else
    {
      v6 = KeAcquireSpinLockRaiseToDpc(HeadlessGlobals);
    }
    v7 = HeadlessGlobals;
    v8 = *((_WORD *)HeadlessGlobals + 48);
    *((_DWORD *)HeadlessGlobals + 12) |= 4u;
    v9 = *((unsigned __int16 *)v7 + 49);
    v10 = (unsigned __int8)(v8 + 1);
    *((_WORD *)v7 + 48) = v10;
    if ( v10 == (_WORD)v9 )
    {
      v11 = *(const wchar_t **)(56 * v9 + v7[2] + 48);
      v12 = wcscmp(v11, L"Entry could not be recorded due to lack of memory.\n");
      *((_WORD *)v7 + 49) = (unsigned __int8)(v9 + 1);
      v13 = (void *)((unsigned __int64)v11 & -(__int64)(v12 != 0));
    }
    else
    {
      v13 = 0LL;
      if ( (_WORD)v9 == 0xFFFF )
      {
        *((_WORD *)v7 + 49) = 0;
      }
    }
    v14 = 56LL * v10;
    v15 = v7[2];
    *(_OWORD *)(v14 + v15) = SystemInformation;
    *(_OWORD *)(v14 + v15 + 16) = v19;
    *(_OWORD *)(v14 + v15 + 32) = v20;
    v16 = *((unsigned __int16 *)v7 + 48);
    v17 = v7[2];
    if ( v5 )
    {
      *(_QWORD *)(56 * v16 + v17 + 48) = v5;
    }
    else
    {
      *(_QWORD *)(56 * v16 + v17 + 48) = L"Entry could not be recorded due to lack of memory.\n";
    }
    if ( v6 != 0xFF )
    {
      KeReleaseSpinLock(v7, v6);
    }
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 0);
    }
  }
}
