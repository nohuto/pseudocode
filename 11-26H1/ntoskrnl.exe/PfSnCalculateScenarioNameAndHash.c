/*
 * XREFs of PfSnCalculateScenarioNameAndHash
 * Callers:
 *     PfSnSetAltPrefetchParam
 * Callees:
 *     memmove
 *     PfSnCheckModernApp
 *     PfSnIsHostingApplication
 *     PfSnScanCommandLine
 */

__int64 __fastcall PfSnCalculateScenarioNameAndHash(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        _DWORD *a4,
        unsigned int *a5,
        _DWORD *a6,
        _DWORD *a7,
        ULONG_PTR *a8,
        WCHAR *a9,
        _DWORD *a10,
        __int64 a11,
        unsigned __int16 *a12)
{
  unsigned __int16 *v12; // rbp
  __int64 v15; // rcx
  unsigned __int64 v17; // r8
  __int64 v18; // rdx
  _WORD *v19; // rax
  const void *v20; // rdx
  __int64 v21; // rbx
  unsigned __int8 IsHostingApplication; // al
  __int64 result; // rax
  ULONG_PTR *v24; // rbx
  WCHAR *v25; // rsi
  int v26; // [rsp+40h] [rbp+8h] BYREF

  v12 = a12;
  *a2 = 0LL;
  v26 = 0;
  a2[1] = 0LL;
  v15 = 0LL;
  a2[2] = 0LL;
  *(_OWORD *)((char *)a2 + 44) = 0LL;
  v17 = *((_QWORD *)v12 + 1);
  v18 = *v12 >> 1;
  v19 = (_WORD *)(v17 - 2 + 2 * v18);
  if ( (unsigned __int64)v19 < v17 )
  {
    return 3221225485LL;
  }
  do
  {
    if ( *v19 == 92 )
    {
      break;
    }
    v15 = (unsigned int)(v15 + 1);
    --v19;
  }
  while ( (unsigned __int64)v19 >= v17 );
  if ( !(_DWORD)v15 )
  {
    return 3221225485LL;
  }
  v20 = (const void *)(v17 + 2LL * (unsigned int)(v18 - v15));
  if ( !v20 )
  {
    return 3221225485LL;
  }
  if ( (unsigned int)v15 >= 0x1D )
  {
    v15 = 29LL;
  }
  v21 = 2 * v15;
  memmove(a2, v20, 2 * v15);
  *(_WORD *)((char *)a2 + v21) = 0;
  *a4 = *(_DWORD *)(a11 + 900);
  IsHostingApplication = PfSnIsHostingApplication((wchar_t *)a2);
  result = PfSnScanCommandLine(a6, a5, IsHostingApplication);
  if ( (int)result >= 0 )
  {
    v24 = a8;
    v25 = a9;
    result = PfSnCheckModernApp(&v26, a7, a9, a8);
    if ( (int)result >= 0 )
    {
      if ( v26 )
      {
        *a10 |= 8u;
        *(_QWORD *)(a3 + 8) = v25;
        *(_WORD *)a3 = *(_WORD *)v24;
        *(_WORD *)(a3 + 2) = *(_WORD *)v24;
      }
      else
      {
        *(_OWORD *)a3 = *(_OWORD *)v12;
      }
      return 0LL;
    }
  }
  return result;
}
