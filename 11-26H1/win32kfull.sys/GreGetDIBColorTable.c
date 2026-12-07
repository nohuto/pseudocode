/*
 * XREFs of GreGetDIBColorTable
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bDIBSection@SURFACE@@QEAAHXZ
 *     ?vFill_rgbquads@XEPALOBJ@@QEAAXPEAUtagRGBQUAD@@KK@Z
 */

__int64 __fastcall GreGetDIBColorTable(__int64 a1, unsigned int a2, int a3, struct tagRGBQUAD *a4)
{
  unsigned int v7; // ebx
  Gre::Base *v8; // rcx
  struct Gre::Base::SESSION_GLOBALS *v9; // rdx
  SURFACE *v10; // rcx
  __int64 *v11; // rdx
  int v12; // r8d
  unsigned int v13; // r9d
  ULONG v15; // ecx
  _QWORD v16[3]; // [rsp+20h] [rbp-E0h] BYREF
  SURFACE *v17; // [rsp+38h] [rbp-C8h]
  _BYTE v18[160]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v19; // [rsp+168h] [rbp+68h] BYREF

  v7 = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v16, a1);
  if ( !a4 )
  {
    v15 = 87;
    goto LABEL_16;
  }
  if ( !v16[0] )
  {
    v15 = 6;
LABEL_16:
    EngSetLastError(v15);
    goto LABEL_14;
  }
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v18);
  DEVLOCKOBJ::vLockNoDrawing((__int64)v18, (__int64)v16);
  v9 = Gre::Base::Globals(v8);
  v10 = *(SURFACE **)(v16[0] + 496LL);
  if ( v10 )
  {
    if ( v17 )
    {
      v10 = v17;
    }
  }
  else
  {
    v10 = (SURFACE *)*((_QWORD *)v9 + 547);
  }
  if ( ((unsigned int)SURFACE::bDIBSection(v10) || *v11) && (unsigned int)(v12 - 1) <= 2 )
  {
    v19 = *v11;
    v13 = *(_DWORD *)(v19 + 28);
    if ( a2 < v13 )
    {
      if ( a2 + a3 <= v13 )
      {
        v13 = a2 + a3;
      }
      v7 = v13 - a2;
      XEPALOBJ::vFill_rgbquads((XEPALOBJ *)&v19, a4, a2, v13 - a2);
    }
  }
  else
  {
    EngSetLastError(6u);
  }
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v18);
LABEL_14:
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v16);
  return v7;
}
