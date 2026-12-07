/*
 * XREFs of ?InitUIPIFromThread@tagQ@@AEAAXPEBUtagTHREADINFO@@@Z
 * Callers:
 *     ?InitializeState@tagQ@@AEAAXPEBUtagTHREADINFO@@@Z
 *     xxxCreateThreadInfo
 * Callees:
 *     <none>
 */

void __fastcall tagQ::InitUIPIFromThread(tagQ *this, const struct tagTHREADINFO *a2)
{
  __int64 v2; // rdi
  int v4; // eax

  v2 = *((_QWORD *)a2 + 57);
  if ( *(_QWORD *)v2 == *(_QWORD *)(W32GetUserGdiSessionState(this) + 40) )
  {
    *(_QWORD *)this = 0x2000LL;
    v4 = 0;
  }
  else
  {
    *(_DWORD *)this = *(_DWORD *)(v2 + 304);
    *((_DWORD *)this + 1) = *(_DWORD *)(v2 + 308);
    v4 = *(_DWORD *)(v2 + 312);
  }
  *((_DWORD *)this + 2) = v4;
}
