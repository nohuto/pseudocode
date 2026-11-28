/*
 * XREFs of ?_TTCGetUniqueNames@CTTFProps@@AEAAJQEAPEAGKPEAK@Z @ 0x18041F9E8
 * Callers:
 *     ?GetTitle@CTTFProps@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x18041E9E0 (-GetTitle@CTTFProps@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z @ 0x18041F430 (-_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z.c)
 *     ?_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z @ 0x18041FB68 (-_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z.c)
 */

__int64 __fastcall CTTFProps::_TTCGetUniqueNames(
        CTTFProps *this,
        unsigned __int16 **const a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned __int8 *v4; // r8
  unsigned int v5; // edi
  unsigned int *v6; // r12
  CTTFProps *v8; // rsi
  int SmartNameString; // ebp
  unsigned int v10; // r14d
  unsigned int v11; // r15d
  __int64 v12; // rdx
  unsigned __int16 **v13; // rbx
  __int64 v14; // r12
  int v15; // esi
  int v16; // eax
  int v17; // ecx
  __int64 i; // rsi

  v4 = (unsigned __int8 *)*((_QWORD *)this + 3);
  v5 = 0;
  v6 = a4;
  *a4 = 0;
  v8 = this;
  SmartNameString = 0;
  v10 = 0;
  v11 = v4[11] | ((v4[10] | ((v4[9] | (v4[8] << 8)) << 8)) << 8);
  if ( v11 )
  {
    do
    {
      if ( v5 >= 0x10 || SmartNameString < 0 )
        break;
      if ( (int)CTTFProps::_TTFSetTTCIndex(v8, v10) >= 0 )
      {
        v13 = &a2[v5];
        SmartNameString = CTTFProps::_GetSmartNameString(v8, v12, 4, v13);
        if ( !SmartNameString )
        {
          v14 = 0LL;
          v15 = 1;
          if ( v5 )
          {
            while ( v15 )
            {
              v16 = StrCmpW(*v13, a2[v14]);
              v14 = (unsigned int)(v14 + 1);
              v17 = v16 != 0 ? v15 : 0;
              v15 = v17;
              if ( (unsigned int)v14 >= v5 )
              {
                if ( v17 )
                  goto LABEL_12;
                break;
              }
            }
            CoTaskMemFree(*v13);
            *v13 = 0LL;
          }
          else
          {
LABEL_12:
            ++v5;
          }
          v8 = this;
        }
      }
      else
      {
        SmartNameString = 0;
      }
      ++v10;
    }
    while ( v10 < v11 );
    v6 = a4;
  }
  CTTFProps::_TTFSetTTCIndex(v8, 0);
  if ( SmartNameString < 0 )
  {
    for ( i = 0LL; (unsigned int)i < v5; i = (unsigned int)(i + 1) )
    {
      CoTaskMemFree(a2[i]);
      a2[i] = 0LL;
    }
    *v6 = 0;
    return (unsigned int)SmartNameString;
  }
  else
  {
    *v6 = v5;
    return v5 == 0;
  }
}
