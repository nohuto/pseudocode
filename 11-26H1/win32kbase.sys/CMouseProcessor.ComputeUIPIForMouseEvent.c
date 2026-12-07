/*
 * XREFs of ?ComputeUIPIForMouseEvent@CMouseProcessor@@AEAAXPEAURawMouseEvent@1@@Z
 * Callers:
 *     ?xxxProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IsInputThread
 */

void __fastcall CMouseProcessor::ComputeUIPIForMouseEvent(
        CMouseProcessor *this,
        struct CMouseProcessor::RawMouseEvent *a2,
        __int64 a3)
{
  unsigned int v4; // ebx
  unsigned int v5; // ebp
  char v6; // si
  __int64 v7; // xmm0_8
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rax
  __int128 v10; // [rsp+20h] [rbp-28h]
  int v11; // [rsp+30h] [rbp-18h]

  v4 = 0;
  v5 = 0;
  if ( IsInputThread((__int64)this, (__int64)a2, a3) && *((_BYTE *)a2 + 168) )
  {
    v6 = 1;
    v7 = *((_QWORD *)a2 + 19);
    v5 = *((_DWORD *)a2 + 40);
    LOBYTE(v4) = *((_DWORD *)a2 + 41) != 0;
  }
  else
  {
    v6 = 0;
    v8 = PtiCurrent();
    if ( v8 )
    {
      v9 = *((_QWORD *)v8 + 57);
      v7 = *(_QWORD *)(v9 + 304);
      v5 = *(_DWORD *)(v9 + 312);
      LOBYTE(v4) = *(int *)(v9 + 12) < 0;
    }
    else
    {
      v7 = 0xFFFFFFFFLL;
    }
  }
  *((_QWORD *)&v10 + 1) = __PAIR64__(v4, v5);
  LOBYTE(v11) = v6;
  *(_QWORD *)&v10 = v7;
  *(_OWORD *)((char *)a2 + 172) = v10;
  *((_DWORD *)a2 + 47) = v11;
}
