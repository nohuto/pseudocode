/*
 * XREFs of MiMapViewOfSectionExCommon
 * Callers:
 *     MmMapViewOfSectionEx
 *     NtMapViewOfSectionEx
 *     PspMapView
 * Callees:
 *     DbgkMapViewOfSection
 *     EtwTiLogMapExecView
 *     memset_0
 *     MiCaptureAllocateMapExtendedParameters
 *     MiMapExParametersInitialize
 *     MiMapParametersInitialize
 *     MiMapViewOfSection
 *     MiMapViewOfSectionCommon
 *     MiModeCopyExceptionFilterEx
 *     ObfDereferenceObjectWithTag
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall MiMapViewOfSectionExCommon(
        ULONG_PTR a1,
        ULONG_PTR BugCheckParameter1,
        int a3,
        __int64 *a4,
        _QWORD *a5,
        __int64 *a6,
        int a7,
        int a8,
        unsigned __int64 *Address,
        unsigned int a10,
        int a11,
        __int64 a12,
        char a13,
        int a14)
{
  __int64 result; // rax
  int MapExtendedParameters; // ebx
  __int64 v20; // r9
  PVOID v21; // rcx
  void *v22; // [rsp+20h] [rbp-178h]
  __int64 v23; // [rsp+28h] [rbp-170h]
  __int64 v24[2]; // [rsp+50h] [rbp-148h] BYREF
  int v25[4]; // [rsp+60h] [rbp-138h] BYREF
  PVOID Object[2]; // [rsp+70h] [rbp-128h]
  int v27; // [rsp+80h] [rbp-118h]
  _BYTE v28[24]; // [rsp+90h] [rbp-108h] BYREF
  __int64 v29; // [rsp+A8h] [rbp-F0h]
  int v30; // [rsp+C8h] [rbp-D0h]
  int v31; // [rsp+D0h] [rbp-C8h]
  __int64 v32; // [rsp+D8h] [rbp-C0h]
  _OWORD v33[3]; // [rsp+110h] [rbp-88h] BYREF
  __int64 v34; // [rsp+148h] [rbp-50h]

  memset_0(v28, 0, 0x80uLL);
  *(_OWORD *)v24 = 0LL;
  *(_OWORD *)v25 = 0LL;
  *(_OWORD *)Object = 0LL;
  memset_0(v33, 0, 0x48uLL);
  result = MiMapViewOfSectionCommon(BugCheckParameter1, a1, a3, a4, a6, (unsigned __int64)a5, a8, 0LL, a13, v24);
  if ( (int)result >= 0 )
  {
    MapExtendedParameters = MiCaptureAllocateMapExtendedParameters(Address, a10, a13, 102, v33);
    if ( MapExtendedParameters >= 0 )
    {
      if ( (v34 & 0xFFFFFFFFFFFFFD9FuLL) != 0 )
      {
        MapExtendedParameters = -1073741811;
      }
      else
      {
        MapExtendedParameters = MiMapParametersInitialize(
                                  (__int64)v28,
                                  (__int64)Object[0],
                                  (__int64)Object[1],
                                  v24[0],
                                  v24[1],
                                  a7,
                                  a8,
                                  0LL,
                                  a14);
        if ( MapExtendedParameters >= 0 )
        {
          MapExtendedParameters = MiMapExParametersInitialize((__int64)v28, v24, (__int64)v33);
          if ( MapExtendedParameters >= 0 )
          {
            v31 = a11;
            v32 = a12;
            MapExtendedParameters = MiMapViewOfSection(
                                      (__int64)Object[0],
                                      (__int64)v28,
                                      (unsigned __int64 *)v24,
                                      0LL,
                                      (unsigned __int64 *)v25,
                                      1,
                                      0);
            v27 = MapExtendedParameters;
            if ( MapExtendedParameters >= 0 )
            {
              if ( (v30 & 4) != 0 )
              {
                DbgkMapViewOfSection((_KPROCESS *)Object[1], (__int64)Object[0], (void *)v24[0], v20, (int)v22, 0, 0);
              }
              v21 = Object[0];
              if ( (*((_DWORD *)Object[0] + 14) & 0x20) == 0 && (v25[2] & 2) != 0 )
              {
                LODWORD(v23) = a8;
                LODWORD(v22) = a7;
                EtwTiLogMapExecView((__int64)Object[1], a13, v24[0], v29, v22, v23);
                v21 = Object[0];
              }
              if ( !a3 )
              {
                ObfDereferenceObjectWithTag(v21, 'wVmM');
                ObfDereferenceObjectWithTag(Object[1], 'wVmM');
              }
              if ( a13 )
              {
                RtlWriteULong64ToUser(a4, v24[0]);
              }
              else
              {
                *a4 = v24[0];
              }
              if ( a13 )
              {
                RtlWriteULong64ToUser(a6, v29);
              }
              else
              {
                *a6 = v29;
              }
              if ( a5 )
              {
                if ( a13 )
                {
                  RtlWriteULong64ToUser(a5, *(__int64 *)v25);
                }
                else
                {
                  *a5 = *(_QWORD *)v25;
                }
              }
              return (unsigned int)MapExtendedParameters;
            }
          }
        }
      }
    }
    if ( v24[0] )
    {
      ++dword_140E2F204;
    }
    else
    {
      ++dword_140E2F200;
    }
    if ( !a3 )
    {
      ObfDereferenceObjectWithTag(Object[0], 'wVmM');
      ObfDereferenceObjectWithTag(Object[1], 'wVmM');
    }
    return (unsigned int)MapExtendedParameters;
  }
  if ( v24[0] )
  {
    ++dword_140E2F204;
  }
  else
  {
    ++dword_140E2F200;
  }
  return result;
}
