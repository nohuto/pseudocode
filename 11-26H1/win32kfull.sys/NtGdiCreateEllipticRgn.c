/*
 * XREFs of NtGdiCreateEllipticRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0EBOX@@QEAA@AEAVERECTL@@H@Z
 *     ?bEllipse@@YAHAEAVEPATHOBJ@@AEAVEBOX@@@Z
 *     ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 */

__int64 __fastcall NtGdiCreateEllipticRgn(unsigned int a1, unsigned int a2, int a3, int a4)
{
  ULONG v8; // ecx
  unsigned int v9; // esi
  unsigned int v10; // edi
  __int64 v11; // rbx
  unsigned __int64 v13; // [rsp+28h] [rbp-89h] BYREF
  int v14; // [rsp+30h] [rbp-81h]
  int v15; // [rsp+34h] [rbp-7Dh]
  _BYTE v16[8]; // [rsp+38h] [rbp-79h] BYREF
  __int64 v17; // [rsp+40h] [rbp-71h]
  _DWORD v18[20]; // [rsp+B8h] [rbp+7h] BYREF

  PATHMEMOBJ::PATHMEMOBJ((__int64)v16);
  if ( v17 )
  {
    v13 = __PAIR64__(a2, a1);
    v14 = a3;
    v15 = a4;
    if ( (a1 & 0xF8000000) != 0 && (a1 & 0xF8000000) != -134217728
      || (v9 = a4 & 0xF8000000) != 0 && v9 != -134217728
      || (v10 = a3 & 0xF8000000) != 0 && v10 != -134217728
      || (((a2 & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0 )
    {
      v8 = 87;
LABEL_12:
      EngSetLastError(v8);
      v11 = 0LL;
LABEL_13:
      PATHMEMOBJ::~PATHMEMOBJ((__int64)v16);
      return v11;
    }
    EBOX::EBOX((EBOX *)v18, (struct ERECTL *)&v13);
    if ( v18[0] )
    {
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v13);
      if ( !v13 )
      {
LABEL_11:
        v8 = 8;
        goto LABEL_12;
      }
    }
    else
    {
      if ( !(unsigned int)bEllipse((struct EPATHOBJ *)v16, (struct EBOX *)v18) )
      {
        goto LABEL_11;
      }
      if ( !(unsigned __int8)EPATHOBJ::bFlatten((__int64)v16) )
      {
        goto LABEL_11;
      }
      v13 = 0LL;
      RGNMEMOBJ::vCreate((__int64)&v13, (__int64)v16, 1LL, 0LL);
      if ( !v13 )
      {
        goto LABEL_11;
      }
      RGNOBJ::vTighten((__int64)&v13);
    }
    v11 = RGNOBJ::hrgnAssociate((RGNOBJ *)&v13);
    if ( !v11 )
    {
      RGNOBJ::vDeleteRGNOBJ((__int64)&v13);
    }
    goto LABEL_13;
  }
  EngSetLastError(8u);
  PATHMEMOBJ::~PATHMEMOBJ((__int64)v16);
  return 0LL;
}
