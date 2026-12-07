/*
 * XREFs of PiDevCfgSplitDriverConfigurationId
 * Callers:
 *     PiDevCfgCheckDeviceNeedsUpdate
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     ExAllocatePool2
 *     memmove
 *     PiDevCfgParseVersionString
 *     RtlTimeFieldsToTime
 *     swscanf_s
 *     wcschr
 */

__int64 __fastcall PiDevCfgSplitDriverConfigurationId(
        const wchar_t *Src,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        PLARGE_INTEGER Time,
        _QWORD *a6)
{
  wchar_t *v8; // rax
  wchar_t *v9; // rbp
  unsigned int v10; // ebx
  __int64 v11; // rcx
  size_t v12; // rbx
  SIZE_T v13; // rdx
  PVOID Pool2; // rax
  wchar_t *v15; // rax
  wchar_t *v16; // rsi
  __int64 v17; // r14
  wchar_t *v18; // rbp
  __int64 v19; // rax
  _WORD *v20; // r12
  wchar_t *v21; // rsi
  unsigned __int64 v22; // r14
  TIME_FIELDS TimeFields; // [rsp+30h] [rbp-68h] BYREF
  wchar_t Srca[12]; // [rsp+40h] [rbp-58h] BYREF

  TimeFields = 0LL;
  v8 = wcschr(Src, 0x3Au);
  v9 = v8;
  if ( !v8 )
  {
    return (unsigned int)-1073741823;
  }
  if ( a2 )
  {
    v11 = 2 * (unsigned int)(v8 - Src);
    v12 = (unsigned int)v11;
    if ( (unsigned __int64)(v11 + 2) > 0xFFFE )
    {
      return (unsigned int)-1073741562;
    }
    *(_WORD *)a2 = 2 * (v8 - Src);
    v13 = (unsigned __int16)(2 * (v8 - Src) + 2);
    *(_WORD *)(a2 + 2) = v13;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v13, 'grtS');
    *(_QWORD *)(a2 + 8) = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    memmove(Pool2, Src, v12);
    *(_WORD *)(*(_QWORD *)(a2 + 8) + 2 * (v12 >> 1)) = 0;
  }
  v15 = wcschr(v9 + 1, 0x2Cu);
  v16 = v15;
  if ( !v15 )
  {
    return (unsigned int)-1073741823;
  }
  v10 = 0;
  v17 = -1LL;
  v18 = wcschr(v15 + 1, 0x2Cu);
  if ( !v18 )
  {
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( v16[v19 + 1] );
    v18 = &v16[v19 + 1];
  }
  if ( *v18 )
  {
    if ( Time || a6 )
    {
      v20 = v18 + 1;
      v21 = wcschr(v18 + 1, 0x2Cu);
      if ( !v21 )
      {
        do
        {
          ++v17;
        }
        while ( v20[v17] );
        v21 = &v18[v17 + 1];
      }
      if ( Time )
      {
        v22 = 2 * (unsigned int)(v21 - v20);
        if ( v22 + 2 > 0x16 )
        {
          return (unsigned int)-1073741823;
        }
        memmove(Srca, v20, 2 * (unsigned int)(v21 - v20));
        if ( (unsigned int)v22 >= 0x16 )
        {
          _report_rangecheckfailure();
        }
        Srca[v22 / 2] = 0;
        TimeFields = 0LL;
        if ( swscanf_s(Srca, L"%hu/%hu/%hu", &TimeFields.Month, &TimeFields.Day, &TimeFields) != 3
          || !RtlTimeFieldsToTime(&TimeFields, Time) )
        {
          return (unsigned int)-1073741823;
        }
      }
      if ( !a6 )
      {
        return v10;
      }
      if ( *v21 )
      {
        if ( PiDevCfgParseVersionString(v21 + 1, 4, a6) )
        {
          return v10;
        }
        return (unsigned int)-1073741823;
      }
LABEL_32:
      *a6 = 0LL;
    }
  }
  else
  {
    if ( Time )
    {
      Time->QuadPart = 0LL;
    }
    if ( a6 )
    {
      goto LABEL_32;
    }
  }
  return v10;
}
