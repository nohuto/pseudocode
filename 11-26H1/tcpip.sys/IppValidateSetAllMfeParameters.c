/*
 * XREFs of IppValidateSetAllMfeParameters
 * Callers:
 *     IppSetAllMulticastForwardingParameters
 * Callees:
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppFindCompartmentById
 *     IppFindInterfaceByIndex
 *     IppIsCompartmentAccessibleByThread
 */

__int64 __fastcall IppValidateSetAllMfeParameters(int a1, __int64 a2, int a3, __int64 a4, int a5, int a6, int *a7)
{
  int v7; // ecx
  unsigned int *CompartmentById; // rax
  __int64 v10; // r9
  unsigned int *v11; // rsi
  unsigned int v12; // ebx
  unsigned int v13; // eax
  _QWORD *InterfaceByIndex; // rax
  unsigned int v15; // r10d
  __int64 v16; // r8
  int v17; // r9d
  unsigned int i; // ecx

  v7 = a1 - 2;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      return 0LL;
    }
    return 3221225485LL;
  }
  if ( a7 )
  {
    CompartmentById = (unsigned int *)IppFindCompartmentById(a2, a3);
    v11 = CompartmentById;
    if ( CompartmentById )
    {
      if ( !(unsigned __int8)IppIsCompartmentAccessibleByThread(CompartmentById, 0LL, 1u, v10) )
      {
        goto LABEL_7;
      }
      v13 = a7[2];
      v12 = 0;
      if ( v13 == -1 )
      {
        goto LABEL_24;
      }
      if ( v13 <= 0x100 )
      {
        if ( v13 )
        {
          InterfaceByIndex = IppFindInterfaceByIndex((__int64)v11, *a7);
          if ( !InterfaceByIndex || *(_DWORD *)(InterfaceByIndex[6] + 12LL) == 24 )
          {
            v12 = -1073741811;
            if ( !InterfaceByIndex )
            {
              goto LABEL_24;
            }
          }
          else
          {
            v15 = a7[2];
            v16 = 0LL;
            while ( (unsigned int)v16 < v15 )
            {
              v17 = a7[2 * v16 + 3];
              if ( v17 == -1 || v17 == *a7 )
              {
LABEL_21:
                v12 = -1073741811;
                break;
              }
              v16 = (unsigned int)(v16 + 1);
              for ( i = v16; i < v15; ++i )
              {
                if ( v17 == a7[2 * i + 3] )
                {
                  goto LABEL_21;
                }
              }
            }
          }
          IppDereferenceInterface(InterfaceByIndex);
        }
      }
      else
      {
LABEL_7:
        v12 = -1073741811;
      }
LABEL_24:
      IppDereferenceCompartment(v11);
      return v12;
    }
  }
  return 3221225485LL;
}
