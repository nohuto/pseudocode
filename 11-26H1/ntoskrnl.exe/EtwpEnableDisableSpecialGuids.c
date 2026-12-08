/*
 * XREFs of EtwpEnableDisableSpecialGuids
 * Callers:
 *     EtwpEnableGuid
 * Callees:
 *     EtwpCheckGuidAccessAndDoRundown
 *     EtwpCheckLoggerAccessAndDoRundown
 *     EtwpEnableDisableUMGL
 *     EtwpLogFileNameRundown
 */

__int64 __fastcall EtwpEnableDisableSpecialGuids(
        __int64 a1,
        _QWORD *a2,
        unsigned __int16 a3,
        int a4,
        int a5,
        unsigned __int16 **a6,
        unsigned int a7,
        _BYTE *a8)
{
  unsigned __int8 v9; // r9
  int v10; // ebp
  unsigned int v13; // edx
  __int64 v14; // rcx
  char v15; // si
  unsigned int i; // r8d
  GUID *v17; // r14
  __int64 v18; // r10
  __int64 v19; // r8
  __int64 result; // rax
  unsigned int j; // edx
  unsigned int v22; // edx
  __int64 v23; // r10

  v9 = 1;
  v10 = a3;
  *a8 = 1;
  v13 = 2;
  if ( a4 == 2 )
  {
    v23 = *(_QWORD *)&SystemTraceControlGuid.Data1 - *a2;
    if ( *(_QWORD *)&SystemTraceControlGuid.Data1 == *a2 )
    {
      v23 = *(_QWORD *)SystemTraceControlGuid.Data4 - a2[1];
    }
    LODWORD(v14) = 0;
    if ( v23 || a1 != EtwpHostSiloState )
    {
      goto LABEL_13;
    }
    if ( a5 != 1 )
    {
      if ( a5 != 2 )
      {
        return (unsigned int)v14;
      }
      v9 = 0;
    }
    LODWORD(v14) = EtwpCheckGuidAccessAndDoRundown(a1, 2LL, a3, v9, a6, a7);
    return (unsigned int)v14;
  }
  v14 = 0LL;
  if ( a4 == 1 )
  {
    v15 = 1;
  }
  else
  {
    if ( a4 )
    {
LABEL_13:
      result = 3221226021LL;
      *a8 = 0;
      return result;
    }
    v15 = 0;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= 0xA )
    {
      v19 = *(_QWORD *)&KernelRundownGuid.Data1 - *a2;
      if ( *(_QWORD *)&KernelRundownGuid.Data1 == *a2 )
      {
        v19 = *(_QWORD *)KernelRundownGuid.Data4 - a2[1];
      }
      if ( v19 )
      {
        goto LABEL_13;
      }
      if ( !v15 )
      {
        return (unsigned int)v14;
      }
      switch ( a5 )
      {
        case 1:
          v13 = *(unsigned __int8 *)(a1 + 4504);
          break;
        case 2:
          v13 = *(unsigned __int8 *)(a1 + 4504);
          return EtwpCheckLoggerAccessAndDoRundown(a1, v13, v10, v14);
        case 4:
          break;
        case 16:
          return EtwpLogFileNameRundown((__int64 *)a1, v10);
        default:
          return EtwpCheckLoggerAccessAndDoRundown(a1, v13, v10, v14);
      }
      LOBYTE(v14) = 1;
      return EtwpCheckLoggerAccessAndDoRundown(a1, v13, v10, v14);
    }
    v17 = (&EtwpUmglProviders)[2 * i];
    v18 = *(_QWORD *)&v17->Data1 - *a2;
    if ( *(_QWORD *)&v17->Data1 == *a2 )
    {
      v18 = *(_QWORD *)v17->Data4 - a2[1];
    }
    if ( !v18 )
    {
      break;
    }
  }
  for ( j = 0; ; ++j )
  {
    if ( j >= a7 )
    {
      v22 = 0;
      return EtwpEnableDisableUMGL(a1, v15, v10, a5, *((unsigned __int8 *)&(&EtwpUmglProviders)[2 * i] + 8), v14, v22);
    }
    if ( HIDWORD(a6[2 * j + 1]) == -2147483644 )
    {
      break;
    }
  }
  v14 = (__int64)a6[2 * j];
  v22 = LODWORD(a6[2 * j + 1]) >> 2;
  return EtwpEnableDisableUMGL(a1, v15, v10, a5, *((unsigned __int8 *)&(&EtwpUmglProviders)[2 * i] + 8), v14, v22);
}
