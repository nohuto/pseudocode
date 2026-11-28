/*
 * XREFs of USBPORT_iReferenceEndpoint @ 0x18001DE30
 * Callers:
 *     USBPORT_Core_FlushController @ 0x18001D930 (USBPORT_Core_FlushController.c)
 *     USBPORT_iEndpointInsertStateList @ 0x18001DD24 (USBPORT_iEndpointInsertStateList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_iReferenceEndpoint(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, int a5)
{
  _DWORD *v7; // r8
  unsigned int v10; // esi
  _QWORD *Pool2; // rax
  _QWORD *v12; // rdx
  ULONG_PTR v13; // r8
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  _QWORD *v18; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx

  v7 = *(_DWORD **)(a1 + 64);
  if ( *v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v7, 0x4F444648uLL, 0LL);
  if ( !a3 )
    return 3221225485LL;
  v10 = 0;
  *a3 = 0LL;
  if ( !a2 )
    return 3221225485LL;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 56LL, 1885500277LL);
  if ( !Pool2 )
    Pool2 = (_QWORD *)(a2 + 640);
  v12 = (_QWORD *)(a2 + 640);
  v13 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v13 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v13, 0x4F444648uLL, 0LL);
  v14 = *(_DWORD *)(a2 + 96);
  if ( v14 == 2 || ((v14 - 3) & 0xFFFFFFFB) == 0 )
  {
    v10 = -1073741810;
    if ( Pool2 != v12 )
      ExFreePoolWithTag(Pool2, 0x70627375u);
  }
  else
  {
    if ( Pool2 == v12 )
    {
      if ( *(_QWORD *)(v13 + 40) )
      {
        v20 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32);
        v21 = *(_QWORD *)(v13 + 40);
        v20 *= 32LL;
        *(_DWORD *)(v20 + v21) = 726823013;
        *(_QWORD *)(v20 + v21 + 8) = a2;
        *(_QWORD *)(v20 + v21 + 16) = 0LL;
        *(_QWORD *)(v20 + v21 + 24) = a4;
      }
      ++*(_DWORD *)(a2 + 552);
    }
    else
    {
      *((_DWORD *)Pool2 + 10) = a5;
      Pool2[3] = a2;
      *((_DWORD *)Pool2 + 4) = 1718767685;
      Pool2[4] = a4;
      Pool2[6] = KeGetCurrentThread();
      v15 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v15 + 40) )
      {
        v16 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32);
        v17 = *(_QWORD *)(v15 + 40);
        v16 *= 32LL;
        *(_DWORD *)(v16 + v17) = 728920165;
        *(_QWORD *)(v16 + v17 + 8) = a2;
        *(_QWORD *)(v16 + v17 + 16) = Pool2;
        *(_QWORD *)(v16 + v17 + 24) = a4;
      }
      v18 = *(_QWORD **)(a2 + 520);
      if ( *v18 != a2 + 512 )
        __fastfail(3u);
      *Pool2 = a2 + 512;
      Pool2[1] = v18;
      *v18 = Pool2;
      *(_QWORD *)(a2 + 520) = Pool2;
    }
    *a3 = Pool2;
  }
  return v10;
}
