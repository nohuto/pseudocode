/*
 * XREFs of MiPfCompleteInPageSupport
 * Callers:
 *     MiPfCompleteCoalescedIo
 *     MiPfCompletePrefetchIos
 *     MmWaitForCacheManagerPrefetch
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiFillPteHierarchy
 *     MiFinishHardFault
 *     MiMapWorkingSetTypeToVm
 *     MiWaitForInPageComplete
 */

__int64 __fastcall MiPfCompleteInPageSupport(__int64 a1, void *a2)
{
  unsigned int v4; // edx
  __int64 v6; // [rsp+20h] [rbp-79h] BYREF
  _QWORD v7[3]; // [rsp+30h] [rbp-69h] BYREF
  unsigned __int64 v8[7]; // [rsp+48h] [rbp-51h] BYREF
  int v9; // [rsp+80h] [rbp-19h]
  __int64 v10; // [rsp+90h] [rbp-9h]

  memset_0(v7, 0, 0xA8uLL);
  v4 = *(_DWORD *)(a1 + 188);
  v6 = 0LL;
  if ( a2 == (void *)1 )
  {
    a2 = MiMapWorkingSetTypeToVm((v4 >> 1) & 0xF);
  }
  *(_DWORD *)(a1 + 188) = v4 | 0x2000000;
  memset_0(v7, 0, 0xA8uLL);
  MiFillPteHierarchy(0LL, v8);
  v9 &= ~0x100u;
  v10 = 0LL;
  memset(v7, 0, sizeof(v7));
  v8[4] = (unsigned __int64)a2;
  MiWaitForInPageComplete(v7, a1, &v6);
  return MiFinishHardFault(
           (__int64)v7,
           (volatile signed __int64 *)(((*(_QWORD *)(a1 + 232) >> 18) & 0x3FFFFFF8LL) - 0x904C0000000LL),
           a1,
           0LL);
}
