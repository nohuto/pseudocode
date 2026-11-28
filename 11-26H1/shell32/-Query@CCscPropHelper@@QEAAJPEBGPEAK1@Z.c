/*
 * XREFs of ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z @ 0x180552AAC
 * Callers:
 *     ?GetOfflineStatus@@YAJPEBGPEAJ@Z @ 0x180552070 (-GetOfflineStatus@@YAJPEBGPEAJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x1802FECC8 (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x1802FF214 (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x180304998 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCscPropHelper::Query(
        CCscPropHelper *this,
        const unsigned __int16 *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  unsigned int v7; // ecx
  volatile signed __int32 *v8; // rcx
  unsigned int v9; // ebx
  int v10; // eax
  bool v11; // zf
  void *v13; // [rsp+20h] [rbp-29h] BYREF
  void **v14; // [rsp+30h] [rbp-19h] BYREF
  __int64 v15; // [rsp+38h] [rbp-11h]
  const unsigned __int16 *v16; // [rsp+40h] [rbp-9h]
  __int64 v17; // [rsp+48h] [rbp-1h]
  _BYTE v18[20]; // [rsp+50h] [rbp+7h]
  int v19; // [rsp+64h] [rbp+1Bh]
  __int64 v20; // [rsp+6Ch] [rbp+23h]
  int v21; // [rsp+74h] [rbp+2Bh]

  if ( !*((_QWORD *)this + 4) )
  {
    v13 = 0LL;
    v7 = CComTaskThread<CCscUiComTaskContext>::CreateInstance((__int64)this, &v13);
    if ( (v7 & 0x80000000) != 0 )
      return v7;
    v8 = (volatile signed __int32 *)v13;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)this + 4, (signed __int64)v13, 0LL) )
      CComTaskThread<CCscUiComTaskContext>::Release(v8);
  }
  v15 = 0LL;
  v14 = &CQueryCscPropertyInfoTask::`vftable';
  v16 = a2;
  v17 = 0LL;
  *(__m128i *)v18 = _mm_load_si128((const __m128i *)&_xmm);
  v19 = 0;
  v20 = 0LL;
  v9 = 1;
  v21 = 1;
  *(_QWORD *)&v18[12] = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v18, 12)) & (unsigned int)-(a3 != 0LL);
  v10 = CComTaskThread<CCscComTaskContext>::DoTask(*((_QWORD *)this + 4), (__int64)&v14);
  v7 = v10;
  if ( v10 < 0 )
  {
    if ( (unsigned int)(v10 + 2147024894) <= 1 )
    {
      v7 = -2147024846;
      if ( !v21 )
        return v7;
      v9 = 0;
    }
    else if ( v10 != -2147020546 )
    {
      return v7;
    }
    v7 = 0;
    if ( a3 )
      goto LABEL_31;
  }
  else if ( a3 )
  {
    v7 = v15;
    if ( (int)v15 >= 0 )
    {
      if ( (unsigned int)(*(_DWORD *)&v18[4] - 2) <= 2 )
      {
        v9 = 0;
        goto LABEL_31;
      }
      if ( *(_DWORD *)&v18[4] != 1 )
      {
LABEL_31:
        *a3 = v9;
        return v7;
      }
      if ( *(_DWORD *)&v18[8] == 2 )
      {
        if ( !(_DWORD)v20 )
          goto LABEL_21;
        v11 = HIDWORD(v20) == 0;
      }
      else
      {
        if ( *(_DWORD *)&v18[8] != 3 )
        {
          switch ( *(_DWORD *)&v18[8] )
          {
            case 4:
              v9 = 4;
              break;
            case 5:
              v9 = 5;
              break;
            case 6:
              v9 = 6;
              break;
          }
          goto LABEL_31;
        }
        v11 = (_DWORD)v20 == 0;
      }
      if ( !v11 )
      {
        v9 = 3;
        goto LABEL_31;
      }
LABEL_21:
      v9 = 2;
      goto LABEL_31;
    }
  }
  return v7;
}
