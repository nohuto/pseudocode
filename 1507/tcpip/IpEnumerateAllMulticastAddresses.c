/*
 * XREFs of IpEnumerateAllMulticastAddresses @ 0x1C003CDE0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextInterfaceOnCompartment @ 0x1C003D110 (IppGetNextInterfaceOnCompartment.c)
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C003D240 (IppEnumerateInterfaceAddresses.c)
 *     IppFindCompartmentById @ 0x1C003D89C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 *     IppGetNextInterface @ 0x1C0094B04 (IppGetNextInterface.c)
 *     IppGetFirstInterface @ 0x1C009F314 (IppGetFirstInterface.c)
 */

__int64 __fastcall IpEnumerateAllMulticastAddresses(_DWORD *a1)
{
  int v1; // r14d
  int v2; // edx
  __int64 v3; // rdi
  int v5; // edx
  int v6; // r12d
  __int64 v7; // r15
  __int64 CompartmentById; // rax
  __int64 *v9; // rdx
  __int64 v10; // rcx
  __int64 FirstInterface; // rax
  void *v12; // rbx
  int v14; // [rsp+70h] [rbp+40h] BYREF
  int v15; // [rsp+78h] [rbp+48h] BYREF
  unsigned int v16; // [rsp+80h] [rbp+50h] BYREF
  __int64 v17; // [rsp+88h] [rbp+58h] BYREF

  v14 = 0;
  v1 = 0;
  v2 = a1[8];
  v3 = 0LL;
  if ( !v2 )
    return (unsigned int)-1073741822;
  v5 = v2 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
      return (unsigned int)-1073741811;
    return (unsigned int)-1073741822;
  }
  v6 = a1[22];
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v15, &v16);
  if ( v15 == -1 )
  {
    FirstInterface = IppGetFirstInterface(v7);
LABEL_10:
    while ( 1 )
    {
      v12 = (void *)FirstInterface;
      if ( !FirstInterface )
        break;
      v17 = *(_QWORD *)(FirstInterface + 16);
      if ( v6 )
      {
        v1 = IppEnumerateInterfaceAddresses(FirstInterface, (int)FirstInterface + 664, 3, (_DWORD)a1, (__int64)&v14);
        IppDereferenceInterface(v12);
        if ( v1 < 0 )
          break;
      }
      else
      {
        v14 += *(_DWORD *)(FirstInterface + 680);
        IppDereferenceInterface((PVOID)FirstInterface);
      }
      v9 = &v17;
      if ( v3 )
      {
        v10 = v3;
        goto LABEL_9;
      }
      FirstInterface = IppGetNextInterface(v7, &v17);
    }
    if ( v3 )
      IppDereferenceCompartment(v3);
  }
  else
  {
    CompartmentById = IppFindCompartmentById(v7, v16);
    v3 = CompartmentById;
    if ( CompartmentById )
    {
      v9 = 0LL;
      v10 = CompartmentById;
LABEL_9:
      FirstInterface = IppGetNextInterfaceOnCompartment(v10, v9);
      goto LABEL_10;
    }
  }
  a1[22] = v14;
  return (unsigned int)v1;
}
