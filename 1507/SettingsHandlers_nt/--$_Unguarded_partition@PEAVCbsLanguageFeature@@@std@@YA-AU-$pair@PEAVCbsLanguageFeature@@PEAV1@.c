/*
 * XREFs of ??$_Unguarded_partition@PEAVCbsLanguageFeature@@@std@@YA?AU?$pair@PEAVCbsLanguageFeature@@PEAV1@@0@PEAVCbsLanguageFeature@@0@Z @ 0x18010E414
 * Callers:
 *     ??$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z @ 0x18010E25C (--$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??$_Median@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x18010DC98 (--$_Median@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z @ 0x18010FAD8 (--0CbsLanguageFeature@@QEAA@AEBV0@@Z.c)
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x18011041C (--1CbsLanguageFeature@@QEAA@XZ.c)
 *     ??4CbsLanguageFeature@@QEAAAEAV0@AEBV0@@Z @ 0x1801108E0 (--4CbsLanguageFeature@@QEAAAEAV0@AEBV0@@Z.c)
 *     ??MCbsLanguageFeature@@QEBA_NAEBV0@@Z @ 0x180110AD4 (--MCbsLanguageFeature@@QEBA_NAEBV0@@Z.c)
 */

// Hidden C++ exception states: #wind=7
const struct CbsLanguageFeature **__fastcall std::_Unguarded_partition<CbsLanguageFeature *>(
        const struct CbsLanguageFeature **a1,
        unsigned __int64 a2,
        const struct CbsLanguageFeature *a3)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rdx
  const struct CbsLanguageFeature *v6; // rsi
  const struct CbsLanguageFeature *v7; // r14
  char *v8; // rbx
  const struct CbsLanguageFeature *v9; // r15
  const struct CbsLanguageFeature *v10; // r13
  const struct CbsLanguageFeature *v11; // rbx
  bool v12; // zf
  char *v13; // rbx
  const struct CbsLanguageFeature *v14; // rdi
  const struct CbsLanguageFeature *v15; // rbx
  const struct CbsLanguageFeature **result; // rax
  _BYTE v19[48]; // [rsp+38h] [rbp-38h] BYREF

  v4 = a2;
  v5 = (__int64)((unsigned __int128)((__int64)((__int64)a3 - a2) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3;
  v6 = (const struct CbsLanguageFeature *)(v4 + 48 * ((__int64)(v5 + (v5 >> 63)) / 2));
  std::_Median<CbsLanguageFeature *>(v4, v6, (const struct CbsLanguageFeature *)((char *)a3 - 48));
  v7 = (const struct CbsLanguageFeature *)((char *)v6 + 48);
  if ( v4 < (unsigned __int64)v6 )
  {
    do
    {
      v8 = (char *)v6 - 48;
      if ( (unsigned __int8)CbsLanguageFeature::operator<((char *)v6 - 48, v6) )
        break;
      if ( (unsigned __int8)CbsLanguageFeature::operator<(v6, (char *)v6 - 48) )
        break;
      v6 = (const struct CbsLanguageFeature *)((char *)v6 - 48);
    }
    while ( v4 < (unsigned __int64)v8 );
  }
  while ( v7 < a3
       && !(unsigned __int8)CbsLanguageFeature::operator<(v7, v6)
       && !(unsigned __int8)CbsLanguageFeature::operator<(v6, v7) )
    v7 = (const struct CbsLanguageFeature *)((char *)v7 + 48);
  v9 = v7;
  v10 = v6;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( v9 < a3 )
      {
        if ( (unsigned __int8)CbsLanguageFeature::operator<(v6, v9) )
          goto LABEL_15;
        if ( (unsigned __int8)CbsLanguageFeature::operator<(v9, v6) )
          break;
        v11 = v7;
        v7 = (const struct CbsLanguageFeature *)((char *)v7 + 48);
        CbsLanguageFeature::CbsLanguageFeature((CbsLanguageFeature *)v19, v11);
        CbsLanguageFeature::operator=(v11, v9);
        CbsLanguageFeature::operator=(v9, v19);
LABEL_14:
        CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v19);
LABEL_15:
        v9 = (const struct CbsLanguageFeature *)((char *)v9 + 48);
      }
      v12 = v10 == (const struct CbsLanguageFeature *)v4;
      if ( (unsigned __int64)v10 > v4 )
      {
        v13 = (char *)v10 - 48;
        do
        {
          if ( !(unsigned __int8)CbsLanguageFeature::operator<(v13, v6) )
          {
            if ( (unsigned __int8)CbsLanguageFeature::operator<(v6, v13) )
              break;
            v6 = (const struct CbsLanguageFeature *)((char *)v6 - 48);
            CbsLanguageFeature::CbsLanguageFeature((CbsLanguageFeature *)v19, v6);
            CbsLanguageFeature::operator=(v6, v13);
            CbsLanguageFeature::operator=(v13, v19);
            CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v19);
          }
          v10 = (const struct CbsLanguageFeature *)((char *)v10 - 48);
          v13 -= 48;
        }
        while ( v4 < (unsigned __int64)v10 );
        v12 = v10 == (const struct CbsLanguageFeature *)v4;
      }
      if ( v12 )
        break;
      v10 = (const struct CbsLanguageFeature *)((char *)v10 - 48);
      if ( v9 != a3 )
      {
        CbsLanguageFeature::CbsLanguageFeature((CbsLanguageFeature *)v19, v9);
        CbsLanguageFeature::operator=(v9, v10);
        CbsLanguageFeature::operator=(v10, v19);
        goto LABEL_14;
      }
      v6 = (const struct CbsLanguageFeature *)((char *)v6 - 48);
      if ( v10 != v6 )
      {
        CbsLanguageFeature::CbsLanguageFeature((CbsLanguageFeature *)v19, v10);
        CbsLanguageFeature::operator=(v10, v6);
        CbsLanguageFeature::operator=(v6, v19);
        CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v19);
      }
      v7 = (const struct CbsLanguageFeature *)((char *)v7 - 48);
      CbsLanguageFeature::CbsLanguageFeature((CbsLanguageFeature *)v19, v6);
      CbsLanguageFeature::operator=(v6, v7);
      CbsLanguageFeature::operator=(v7, v19);
      CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v19);
    }
    if ( v9 == a3 )
      break;
    if ( v7 != v9 )
    {
      CbsLanguageFeature::CbsLanguageFeature((CbsLanguageFeature *)v19, v6);
      CbsLanguageFeature::operator=(v6, v7);
      CbsLanguageFeature::operator=(v7, v19);
      CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v19);
    }
    v7 = (const struct CbsLanguageFeature *)((char *)v7 + 48);
    v14 = v9;
    v15 = v6;
    v6 = (const struct CbsLanguageFeature *)((char *)v6 + 48);
    v9 = (const struct CbsLanguageFeature *)((char *)v9 + 48);
    CbsLanguageFeature::CbsLanguageFeature((CbsLanguageFeature *)v19, v15);
    CbsLanguageFeature::operator=(v15, v14);
    CbsLanguageFeature::operator=(v14, v19);
    CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v19);
    v4 = a2;
  }
  result = a1;
  *a1 = v6;
  a1[1] = v7;
  return result;
}
