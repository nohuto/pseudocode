/*
 * XREFs of ExpPrepareNewSvmDevice
 * Callers:
 *     ExpShareAddressSpaceWithDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall ExpPrepareNewSvmDevice(__int64 a1, __int64 a2, __int64 a3, char a4, _QWORD *a5)
{
  _QWORD *v5; // r15
  __int64 v10; // rcx
  int v11; // eax
  int v12; // ebx
  char *Pool2; // rax
  _QWORD *v14; // rdi
  __int64 v15; // rcx
  _QWORD *v16; // rax
  unsigned int v18; // [rsp+70h] [rbp+18h] BYREF

  v5 = a5;
  v18 = 0;
  a5 = 0LL;
  v10 = *(_QWORD *)(a3 + 8);
  *v5 = 0LL;
  v11 = guard_dispatch_icall_no_overrides(v10, 0LL, 0LL, &a5);
  v12 = v11;
  if ( v11 == -1073741789 )
  {
    if ( !a5 )
    {
      return (unsigned int)-1073741823;
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (SIZE_T)(a5 + 24), 'eDxE');
    v14 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    *((_QWORD *)Pool2 + 3) = a1;
    *((_DWORD *)Pool2 + 8) = 1;
    *((_DWORD *)Pool2 + 9) = 1;
    *(_OWORD *)(Pool2 + 40) = *(_OWORD *)a3;
    *(_OWORD *)(Pool2 + 56) = *(_OWORD *)(a3 + 16);
    *(_OWORD *)(Pool2 + 72) = *(_OWORD *)(a3 + 32);
    *(_OWORD *)(Pool2 + 88) = *(_OWORD *)(a3 + 48);
    *(_OWORD *)(Pool2 + 104) = *(_OWORD *)(a3 + 64);
    v15 = *((_QWORD *)Pool2 + 6);
    *((_QWORD *)Pool2 + 21) = Pool2 + 192;
    v12 = guard_dispatch_icall_no_overrides(v15, a5, Pool2 + 192, 0LL);
    if ( v12 < 0 )
    {
      goto LABEL_24;
    }
    if ( !v14[9] )
    {
      goto LABEL_9;
    }
    v12 = guard_dispatch_icall_no_overrides(v14[6], &v18);
    if ( v12 < 0 )
    {
      goto LABEL_24;
    }
    if ( (v18 & 1) == 0 || (v18 & 2) == 0 || (v18 & 4) == 0 || 1 << (v18 >> 3) < (unsigned int)ExpSvmAgents )
    {
      v12 = -1073741585;
      goto LABEL_24;
    }
    if ( !a4 || (v18 & 0x200) != 0 )
    {
      _InterlockedAdd(&ExTbFlushActive, 1u);
      v12 = guard_dispatch_icall_no_overrides(a2, v14[21], a1, &v18, v14 + 22);
      if ( v12 >= 0 )
      {
        v12 = guard_dispatch_icall_no_overrides(v14[6], &v18, ExAtsSvmDevicePowerCallback, v14[22]);
        if ( v12 >= 0 )
        {
          guard_dispatch_icall_no_overrides(*(_QWORD *)(a3 + 8));
          v16 = ExpAtsSvmDevices;
          if ( *((PVOID **)ExpAtsSvmDevices + 1) != &ExpAtsSvmDevices )
          {
            __fastfail(3u);
          }
          *v14 = ExpAtsSvmDevices;
          v14[1] = &ExpAtsSvmDevices;
          v16[1] = v14;
          ExpAtsSvmDevices = v14;
          *v5 = v14;
          return (unsigned int)v12;
        }
      }
      else
      {
        _InterlockedDecrement(&ExTbFlushActive);
      }
    }
    else
    {
LABEL_9:
      v12 = -1073741637;
    }
LABEL_24:
    if ( v14[22] )
    {
      guard_dispatch_icall_no_overrides(a2);
      _InterlockedDecrement(&ExTbFlushActive);
    }
    ExFreePoolWithTag(v14, 0);
    return (unsigned int)v12;
  }
  if ( v11 >= 0 )
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v12;
}
