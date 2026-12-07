/*
 * XREFs of NtGdiCreateRoundRectRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0EBOX@@QEAA@AEAVERECTL@@H@Z
 *     ?bRoundRect@@YAHAEAVEPATHOBJ@@AEAVEBOX@@JJ@Z
 *     ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 */

__int64 __fastcall NtGdiCreateRoundRectRgn(unsigned int a1, unsigned int a2, int a3, int a4)
{
  ULONG v8; // ecx
  __int64 v10; // rbx
  unsigned int v11; // esi
  unsigned int v12; // edi
  unsigned __int64 v13; // [rsp+28h] [rbp-99h] BYREF
  int v14; // [rsp+30h] [rbp-91h]
  int v15; // [rsp+34h] [rbp-8Dh]
  _QWORD v16[16]; // [rsp+38h] [rbp-89h] BYREF
  _DWORD v17[20]; // [rsp+B8h] [rbp-9h] BYREF

  PATHMEMOBJ::PATHMEMOBJ((__int64)v16);
  if ( !v16[1] )
  {
    EngSetLastError(8u);
    PATHMEMOBJ::~PATHMEMOBJ((__int64)v16);
    return 0LL;
  }
  v13 = __PAIR64__(a2, a1);
  v14 = a3;
  v15 = a4;
  if ( (a1 & 0xF8000000) != 0 && (a1 & 0xF8000000) != -134217728
    || (v11 = a4 & 0xF8000000) != 0 && v11 != -134217728
    || (v12 = a3 & 0xF8000000) != 0 && v12 != -134217728
    || (((a2 & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0 )
  {
    v8 = 87;
  }
  else
  {
    EBOX::EBOX((EBOX *)v17, (struct ERECTL *)&v13);
    if ( v17[0] )
    {
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v13);
      if ( v13 )
      {
LABEL_16:
        v10 = RGNOBJ::hrgnAssociate((RGNOBJ *)&v13);
        if ( !v10 )
        {
          RGNOBJ::vDeleteRGNOBJ((__int64)&v13);
        }
        goto LABEL_7;
      }
    }
    else if ( (unsigned int)bRoundRect((struct EPATHOBJ *)v16, (struct EBOX *)v17) )
    {
      if ( (unsigned __int8)EPATHOBJ::bFlatten((__int64)v16) )
      {
        v13 = 0LL;
        RGNMEMOBJ::vCreate((__int64)&v13, (__int64)v16, 1LL, 0LL);
        if ( v13 )
        {
          RGNOBJ::vTighten((__int64)&v13);
          goto LABEL_16;
        }
      }
    }
    v8 = 8;
  }
  EngSetLastError(v8);
  v10 = 0LL;
LABEL_7:
  PATHMEMOBJ::~PATHMEMOBJ((__int64)v16);
  return v10;
}
