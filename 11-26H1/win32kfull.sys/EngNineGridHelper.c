/*
 * XREFs of ?EngNineGridHelper@@YAHAEAVXDCOBJ@@PEAVPALETTE@@1PEAU_SURFOBJ@@2PEAU_RECTL@@3PEAU_MARGINS@@@Z
 * Callers:
 *     ?bSetPreviewRectContent@@YAHPEAU_SPRITESTATE@@PEBU_RECTL@@@Z
 * Callees:
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     EngNineGrid
 */

__int64 __fastcall EngNineGridHelper(
        struct XDCOBJ *a1,
        struct PALETTE *a2,
        struct PALETTE *a3,
        struct _SURFOBJ *a4,
        struct _SURFOBJ *a5,
        struct _RECTL *a6,
        struct _RECTL *a7,
        struct _MARGINS *a8)
{
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned int v14; // ebx
  int v16; // [rsp+40h] [rbp-79h]
  Gre::Base *v17; // [rsp+60h] [rbp-59h] BYREF
  Gre::Base *v18; // [rsp+68h] [rbp-51h] BYREF
  Gre::Base *v19; // [rsp+70h] [rbp-49h] BYREF
  Gre::Base *v20; // [rsp+78h] [rbp-41h] BYREF
  _QWORD v21[4]; // [rsp+80h] [rbp-39h] BYREF
  _DWORD v22[6]; // [rsp+A0h] [rbp-19h] BYREF

  v11 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 3880LL);
  v22[1] = *(_DWORD *)a8;
  v22[2] = *((_DWORD *)a8 + 1);
  v22[3] = *((_DWORD *)a8 + 2);
  v22[4] = *((_DWORD *)a8 + 3);
  v12 = *(_QWORD *)a1;
  v22[0] = 5;
  v22[5] = 0;
  v21[0] = 33488896LL;
  v13 = *(_QWORD *)(v12 + 976);
  v20 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  v16 = *(_DWORD *)(v13 + 176);
  LODWORD(v12) = *(_DWORD *)(v13 + 184);
  v17 = 0LL;
  if ( (unsigned int)EXLATEOBJ::bInitXlateObj(
                       (Gre::Base *)&v20,
                       0LL,
                       0,
                       (__int64)a2,
                       (__int64)a2,
                       (__int64)a3,
                       a3,
                       v12,
                       v16,
                       0,
                       0)
    && (unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v19, 0LL, 0, (__int64)a2, v11, (__int64)a3, a3, 0, 0, 0, 0)
    && (v21[1] = v19,
        (unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v18, 0LL, 0, (__int64)a2, v11, (__int64)a3, a3, 0, 0, 0, 0))
    && (v21[2] = v18,
        (unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v17, 0LL, 0, v11, (__int64)a2, (__int64)a3, a3, 0, 0, 0, 0)) )
  {
    v21[3] = v17;
    v14 = EngNineGrid(a4, (__int64)a5, 0LL, (__int64)v20, &a6->left, a7, v22, (__int64)v21, 0LL);
  }
  else
  {
    v14 = 0;
  }
  EXLATEOBJ::vAltUnlock(&v17);
  EXLATEOBJ::vAltUnlock(&v18);
  EXLATEOBJ::vAltUnlock(&v19);
  EXLATEOBJ::vAltUnlock(&v20);
  return v14;
}
