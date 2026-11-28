/*
 * XREFs of ?_RaiseGridPropertyChangedEvent@CGridGroup@@AEAAXAEBUCRect@Geometry@@0@Z @ 0x1802E9508
 * Callers:
 *     ?SetBoundsCells@CGridGroup@@QEAAXAEBUtagRECT@@@Z @ 0x1802E7C88 (-SetBoundsCells@CGridGroup@@QEAAXAEBUtagRECT@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z @ 0x180280C60 (-RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z.c)
 */

void __fastcall CGridGroup::_RaiseGridPropertyChangedEvent(
        CGridGroup *this,
        const struct Geometry::CRect *a2,
        const struct Geometry::CRect *a3)
{
  int v6; // eax
  int v7; // [rsp+28h] [rbp-19h] BYREF
  __int16 v8; // [rsp+30h] [rbp-11h] BYREF
  int v9; // [rsp+38h] [rbp-9h]
  __int16 v10; // [rsp+48h] [rbp+7h]
  int v11; // [rsp+50h] [rbp+Fh]
  int v12; // [rsp+60h] [rbp+1Fh]
  __int16 v13; // [rsp+68h] [rbp+27h] BYREF
  int v14; // [rsp+70h] [rbp+2Fh]
  __int16 v15; // [rsp+80h] [rbp+3Fh]
  int v16; // [rsp+88h] [rbp+47h]

  v7 = 30063;
  memset_0(&v8, 0, 0x30uLL);
  v12 = 30062;
  memset_0(&v13, 0, 0x30uLL);
  v9 = *((_DWORD *)a2 + 2) - *(_DWORD *)a2;
  v11 = *((_DWORD *)a3 + 2) - *(_DWORD *)a3;
  v14 = *((_DWORD *)a2 + 3) - *((_DWORD *)a2 + 1);
  v6 = *((_DWORD *)a3 + 3) - *((_DWORD *)a3 + 1);
  v8 = 3;
  v10 = 3;
  v13 = 3;
  v15 = 3;
  v16 = v6;
  RaiseUiaPropertyChangedEvents(this, (const struct UiaChangedProperty *)&v7, 2uLL);
}
