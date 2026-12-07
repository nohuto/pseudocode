/*
 * XREFs of ?bMergeScanline@STACKMEMOBJ@@QEAA_NAEAVRGNOBJ@@@Z
 * Callers:
 *     ??$NtGdiExtFloodFillImpl@$0A@@@YAHPEAUHDC__@@HHKI@Z
 * Callees:
 *     ?bExpandScanline@STACKOBJ@@QEAAHKK@Z
 */

bool __fastcall STACKMEMOBJ::bMergeScanline(STACKMEMOBJ *this, struct RGNOBJ *a2)
{
  __int64 v4; // rbp
  unsigned __int64 v5; // rsi
  int v6; // ebx
  int v7; // ecx
  unsigned int *v9; // rax
  unsigned int v10; // r9d
  unsigned __int64 v11; // rdx
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF

  *(_DWORD *)(*((_QWORD *)this + 1) + 24LL) = *(_DWORD *)(*((_QWORD *)this + 1) + 20LL) + 1;
  v4 = *((_QWORD *)this + 1);
  v5 = (8 * (unsigned __int64)*(unsigned int *)(v4 + 16) + 12) >> 2;
  while ( 1 )
  {
    v6 = **((_DWORD **)this + 2);
    v12 = (*(_QWORD *)a2 + 24LL) & -(__int64)(*(_QWORD *)a2 != 0LL);
    v7 = RGNCOREOBJ::UploadForFloodFill((__int64)&v12, v4 + 16, (unsigned int)v5);
    **((_DWORD **)this + 2) = v6;
    if ( v7 != -1073741789 )
    {
      break;
    }
    v9 = (unsigned int *)*((_QWORD *)this + 2);
    if ( v9 )
    {
      v10 = *v9;
    }
    else
    {
      v10 = 0;
    }
    v11 = 4LL * (unsigned int)(4 * *(_DWORD *)(*((_QWORD *)this + 1) + 16LL));
    if ( v11 <= v10 )
    {
      LODWORD(v11) = v10;
    }
    if ( !(unsigned int)STACKOBJ::bExpandScanline(this, v10 + (unsigned int)v11, 0) )
    {
      v7 = -1073741801;
      return v7 >= 0;
    }
  }
  return v7 >= 0;
}
