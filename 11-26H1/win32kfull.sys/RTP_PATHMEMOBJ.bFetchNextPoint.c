/*
 * XREFs of ?bFetchNextPoint@RTP_PATHMEMOBJ@@AEAAHXZ
 * Callers:
 *     ?bDiagonalizeSubPath@RTP_PATHMEMOBJ@@AEAAHXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall RTP_PATHMEMOBJ::bFetchNextPoint(RTP_PATHMEMOBJ *this)
{
  __int64 v1; // rbp
  char v3; // di
  int *v4; // r14
  int v5; // esi
  int v6; // ecx
  bool v7; // cc
  int v9; // eax
  int v10; // ecx

  v1 = *((int *)this + 47);
  v3 = 1;
  *((_DWORD *)this + 47) = v1 + 1;
  if ( (int)v1 + 1 > 2 )
  {
    *((_DWORD *)this + 47) = v1 - 2;
  }
  v4 = (int *)((char *)this + 132);
  v5 = 0;
  v6 = *((_DWORD *)this + 33);
  v7 = v6 <= 0;
  if ( !v6 )
  {
    if ( (*((_DWORD *)this + 32) & 2) != 0 )
    {
      *((_DWORD *)this + v1 + 48) = 0;
      v3 = 3;
      *(_QWORD *)((char *)this + 8 * v1 + 204) = *((_QWORD *)this + 18);
      *v4 = *((_DWORD *)this + 33) - 1;
      return v3 & 1;
    }
    v9 = EPATHOBJ::bEnum((__int64)this, (__int64)this + 128);
    v10 = *v4;
    *((_DWORD *)this + 30) = v9;
    if ( !v10 || (*((_DWORD *)this + 32) & 1) != 0 || !*((_QWORD *)this + 17) )
    {
      v3 = 2;
      return v3 & 1;
    }
    v7 = v10 <= 0;
  }
  if ( !v7 )
  {
    *(_QWORD *)((char *)this + 8 * v1 + 204) = **((_QWORD **)this + 17);
    if ( *v4 == 1 && (*((_DWORD *)this + 32) & 2) != 0 )
    {
      v5 = 1;
    }
    *((_DWORD *)this + v1 + 48) = v5;
    *((_QWORD *)this + 17) += 8LL;
    --*v4;
  }
  return v3 & 1;
}
