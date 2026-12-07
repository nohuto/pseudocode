/*
 * XREFs of VidMmGetMostPreferredSegment_New
 * Callers:
 *     ?VidMmGetMostPreferredSegment@@YAPEAUVIDMM_SEGMENT_BASE@@PEAUVIDMM_PHYSICAL_ADAPTER@@UVIDMM_SEGMENT_PREFERENCES@@PEA_N2@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall VidMmGetMostPreferredSegment_New(__int64 a1, unsigned __int64 a2, _BYTE *a3, _BYTE *a4)
{
  __int64 v4; // r10
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // edx
  __int64 v12; // rdx

  v4 = 0LL;
  if ( (_DWORD)a2 )
  {
    v7 = HIDWORD(a2);
    if ( (a2 & 0x1F) != 0 )
    {
      v8 = (unsigned __int16)((a2 & 0x1F) - 1);
      v9 = *(_QWORD *)(*(_QWORD *)(a1 + 1768) + 8 * v8);
      v4 = (v9 + 8) & -(__int64)(v9 != 0);
      v10 = *(_DWORD *)(a1 + 100);
      LOBYTE(v10) = _bittest(&v10, v8);
      *a4 = v7 & 1;
      *a3 = v10;
    }
    else
    {
      v11 = ((unsigned int)a2 >> 6) & 0x1F;
      if ( v11 )
      {
        v12 = *(_QWORD *)(*(_QWORD *)(a1 + 1768) + 8LL * (unsigned __int16)(v11 - 1));
        return (v12 + 8) & -(__int64)(v12 != 0);
      }
    }
  }
  return v4;
}
