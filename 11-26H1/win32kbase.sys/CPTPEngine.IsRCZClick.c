/*
 * XREFs of ?IsRCZClick@CPTPEngine@@AEAAHPEAUPTPInput@@PEAUCContactState@@PEAPEAUtagPOINT@@@Z
 * Callers:
 *     ?DoTPButtonAndDragProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callees:
 *     PtInRect
 */

__int64 __fastcall CPTPEngine::IsRCZClick(
        CPTPEngine *this,
        struct PTPInput *a2,
        struct CContactState *a3,
        struct tagPOINT **a4)
{
  unsigned int v4; // ebx
  CPTPEngine *v7; // r10
  unsigned int v9; // eax
  unsigned int v10; // r12d
  struct tagPOINT *v11; // r8
  __int64 v12; // rsi
  __int64 v13; // rdi
  struct CContactState *v14; // r14
  const RECT *v15; // rcx
  int v16; // r9d
  unsigned __int64 v17; // r11
  BOOL v18; // eax
  unsigned __int64 v19; // rdx
  bool v20; // cl

  v4 = 0;
  v7 = this;
  if ( !*((_DWORD *)this + 42) )
  {
    return 0LL;
  }
  v9 = *((_DWORD *)a2 + 12);
  if ( v9 )
  {
    v10 = *((_DWORD *)this + 4);
    v11 = (struct tagPOINT *)((char *)a2 + 96);
    v12 = v9;
    do
    {
      v13 = 328LL * (v11[-5].y % v10);
      v14 = (CPTPEngine *)((char *)v7 + v13 + 1112);
      if ( (*(_DWORD *)v14 & 0x20000000) != 0 )
      {
        v18 = PtInRect((const RECT *)((char *)v7 + 3304), *v11) && PtInRect(v15, *(POINT *)((char *)v7 + v13 + 1144));
        if ( (v16 & 1) != 0 )
        {
          v18 = v18 && (v16 & 0x40) == 0 && (v16 & 0x10000000) == 0;
        }
        v19 = *(_QWORD *)((char *)v7 + v13 + 1184);
        v20 = v19 > v17 || v19 == v17 && v18;
        if ( a3 )
        {
          v20 = v14 == a3;
        }
        if ( v20 )
        {
          *a4 = v11;
          v4 = v18;
        }
      }
      v11 += 18;
      --v12;
    }
    while ( v12 );
  }
  return v4;
}
