/*
 * XREFs of IopCheckVpbMounted
 * Callers:
 *     IopParseDevice
 * Callees:
 *     IopDecrementDeviceObjectRef
 *     IopIncrementVpbRefCount
 *     IopMountVolume
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 */

__int64 __fastcall IopCheckVpbMounted(__int64 a1, ULONG_PTR a2, PCUNICODE_STRING a3, int *a4)
{
  KIRQL i; // al
  __int64 v9; // r8
  SIZE_T v10; // r9
  __int64 v11; // rbx
  KIRQL v12; // bp
  __int16 v13; // ax
  SIZE_T v14; // r9
  __int64 result; // rax
  int v16; // eax
  UCHAR v17; // dl
  int v18; // eax
  SIZE_T v19; // r9
  __int64 v20; // [rsp+88h] [rbp+10h] BYREF

  for ( i = KeAcquireQueuedSpinLock(9uLL); ; i = KeAcquireQueuedSpinLock(9uLL) )
  {
    v11 = *(_QWORD *)(a2 + 56);
    v12 = i;
    v13 = *(_WORD *)(v11 + 4);
    if ( (v13 & 1) != 0 )
    {
      if ( (v13 & 2) != 0 )
      {
        *a4 = -1073741790;
        v11 = 0LL;
      }
      else
      {
        IopIncrementVpbRefCount(*(_QWORD *)(a2 + 56), 0, v9, v10);
      }
      KeReleaseQueuedSpinLock(9uLL, v12);
      if ( !v11 )
      {
        IopDecrementDeviceObjectRef(a2, 0, 0LL, v14);
      }
      return v11;
    }
    KeReleaseQueuedSpinLock(9uLL, v12);
    v16 = *(_DWORD *)(a1 + 64);
    v20 = 0LL;
    if ( a3->Length || (v17 = 1, *(_QWORD *)(a1 + 40)) )
    {
      v17 = 0;
    }
    v18 = IopMountVolume((char *)a2, v17, 0, (v16 & 0x10) != 0, (ULONG_PTR *)&v20);
    *a4 = v18;
    if ( v18 < 0 || v18 == 192 || v18 == 257 )
    {
      break;
    }
    result = v20;
    if ( v20 )
    {
      return result;
    }
  }
  IopDecrementDeviceObjectRef(a2, 0, 0LL, v19);
  result = 0LL;
  if ( *a4 >= 0 )
  {
    *a4 = -1073741806;
  }
  return result;
}
