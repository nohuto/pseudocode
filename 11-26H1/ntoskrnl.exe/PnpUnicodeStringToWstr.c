/*
 * XREFs of PnpUnicodeStringToWstr
 * Callers:
 *     IopInitializeBootDrivers
 *     IoReportDetectedDevice
 *     PiInitializeDevice
 *     PipApplyFunctionToServiceInstances
 *     PipInitComputerIds
 *     PnpGetDeviceDependencyList
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall PnpUnicodeStringToWstr(_QWORD *a1, _DWORD *a2, unsigned __int16 *a3)
{
  __int64 v6; // r8
  unsigned int v7; // edi
  _WORD *v8; // rdx
  unsigned __int64 v9; // rcx
  int v10; // ebp
  _WORD *v11; // rax
  _WORD *v12; // r14
  unsigned __int64 v13; // rcx
  _WORD *Pool2; // rcx

  if ( !a1 || !a3 )
  {
    return (unsigned int)-1073741811;
  }
  v6 = a3[1];
  v7 = 0;
  if ( (unsigned int)v6 < 2 || (v8 = (_WORD *)*((_QWORD *)a3 + 1)) == 0LL )
  {
    *a1 = 0LL;
    if ( a2 )
    {
      *a2 = 0;
    }
    return v7;
  }
  v9 = *a3;
  if ( (unsigned __int16)v9 > (unsigned __int16)v6 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !(_WORD)v9 )
  {
    if ( !*v8 )
    {
      goto LABEL_21;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2uLL, 'uspP');
    if ( Pool2 )
    {
      *a1 = Pool2;
      *Pool2 = 0;
      if ( a2 )
      {
        *a2 = 2;
      }
      return v7;
    }
    return 3221225626LL;
  }
  if ( *v8
    && ((_WORD)v9 != (_WORD)v6 || v8[((unsigned __int64)*a3 >> 1) - 1])
    && (v9 > v6 - 2 || v8[(v9 >> 1) - 1] && v8[v9 >> 1]) )
  {
    v10 = v9 + 2;
    v11 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v9 + 2), 'uspP');
    v12 = v11;
    if ( v11 )
    {
      memmove(v11, *((const void **)a3 + 1), *a3);
      v13 = (unsigned __int64)*a3 >> 1;
      *a1 = v12;
      v12[v13] = 0;
      if ( a2 )
      {
        *a2 = v10;
      }
      return v7;
    }
    return 3221225626LL;
  }
LABEL_21:
  *a1 = v8;
  if ( !a2 )
  {
    return v7;
  }
  *a2 = v6;
  return 0LL;
}
