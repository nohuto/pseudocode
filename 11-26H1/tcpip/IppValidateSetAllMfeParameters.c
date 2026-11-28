/*
 * XREFs of IppValidateSetAllMfeParameters @ 0x14019660C
 * Callers:
 *     IppSetAllMulticastForwardingParameters @ 0x1401964DC (IppSetAllMulticastForwardingParameters.c)
 * Callees:
 *     IppFindInterfaceByIndex @ 0x140020900 (IppFindInterfaceByIndex.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppFindCompartmentById @ 0x14008DA00 (IppFindCompartmentById.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1400B74B0 (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 */

__int64 __fastcall IppValidateSetAllMfeParameters(
        int a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int *a7)
{
  int v7; // ecx
  unsigned int *CompartmentById; // rax
  unsigned int *v10; // rsi
  unsigned int v11; // ebx
  unsigned int v12; // eax
  _QWORD *InterfaceByIndex; // rax
  unsigned int v14; // r10d
  __int64 v15; // r8
  int v16; // r9d
  unsigned int i; // ecx

  v7 = a1 - 2;
  if ( v7 )
  {
    if ( v7 == 1 )
      return 0LL;
    return 3221225485LL;
  }
  if ( a7 )
  {
    CompartmentById = (unsigned int *)IppFindCompartmentById(a2, a3);
    v10 = CompartmentById;
    if ( CompartmentById )
    {
      if ( !(unsigned __int8)IppIsCompartmentAccessibleByThread(CompartmentById, 0LL, 1u) )
        goto LABEL_7;
      v12 = a7[2];
      v11 = 0;
      if ( v12 == -1 )
        goto LABEL_24;
      if ( v12 <= 0x100 )
      {
        if ( v12 )
        {
          InterfaceByIndex = IppFindInterfaceByIndex((__int64)v10, *a7);
          if ( !InterfaceByIndex || *(_DWORD *)(InterfaceByIndex[6] + 12LL) == 24 )
          {
            v11 = -1073741811;
            if ( !InterfaceByIndex )
              goto LABEL_24;
          }
          else
          {
            v14 = a7[2];
            v15 = 0LL;
            while ( (unsigned int)v15 < v14 )
            {
              v16 = a7[2 * v15 + 3];
              if ( v16 == -1 || v16 == *a7 )
              {
LABEL_21:
                v11 = -1073741811;
                break;
              }
              v15 = (unsigned int)(v15 + 1);
              for ( i = v15; i < v14; ++i )
              {
                if ( v16 == a7[2 * i + 3] )
                  goto LABEL_21;
              }
            }
          }
          IppDereferenceInterface(InterfaceByIndex);
        }
      }
      else
      {
LABEL_7:
        v11 = -1073741811;
      }
LABEL_24:
      IppDereferenceCompartment(v10);
      return v11;
    }
  }
  return 3221225485LL;
}
