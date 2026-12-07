/*
 * XREFs of AlePostProcessClassify
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int16 __fastcall AlePostProcessClassify(
        __int16 a1,
        void (__fastcall *a2)(__int64, __int64, __int64, __int64, __int64, __int64, __int64),
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-28h]

  LODWORD(v14) = *(_BYTE *)(a7 + 74) == 1;
  if ( ((a1 & 0x400) != 0) == (_DWORD)v14 )
  {
    if ( *(_BYTE *)(a7 + 73) )
    {
      v15 = a8;
      if ( a8 )
      {
        while ( *(_QWORD *)(v15 + 24) != *(_QWORD *)a10 )
        {
          v15 = *(_QWORD *)(v15 + 80);
          if ( !v15 )
          {
            goto LABEL_3;
          }
        }
        if ( *(_BYTE *)(v15 + 1) )
        {
          if ( *(_BYTE *)(v15 + 36)
            && (!*(_BYTE *)(v15 + 3) || *(_QWORD *)(v15 + 8) == a5 || (*(_DWORD *)(v15 + 16) & 1) == 0) )
          {
            LOWORD(v14) = a12;
            *(_OWORD *)a12 = *(_OWORD *)(v15 + 40);
            *(_OWORD *)(a12 + 16) = *(_OWORD *)(v15 + 56);
            *(_QWORD *)(a12 + 32) = *(_QWORD *)(v15 + 72);
            return v14;
          }
        }
        else if ( *(_BYTE *)(v15 + 3) && (*(_QWORD *)(v15 + 8) == a5 || (*(_DWORD *)(v15 + 16) & 1) == 0) )
        {
          LOWORD(v14) = a12;
          *(_DWORD *)a12 = 4098;
          return v14;
        }
      }
    }
LABEL_3:
    a2(a3, a4, a5, a6, a10, a11, a12);
    LOWORD(v14) = *(_WORD *)a3 - 66;
    if ( (unsigned __int16)v14 > 1u )
    {
      return v14;
    }
    if ( (unsigned int)dword_14022C510 > 5 && (qword_14022C520 & 4) != 0 )
    {
      v14 = qword_14022C528 & 4;
      if ( v14 == qword_14022C528 )
      {
        v16 = 5LL;
LABEL_16:
        LODWORD(v18) = *(_DWORD *)(a10 + 44);
        LOWORD(v14) = WfpCalloutDiagTraceConnectRedirectClassify(
                        v16,
                        *(_QWORD *)(a4 + 112),
                        *(_DWORD *)(*(_QWORD *)(a3 + 8) + 152LL) & 4,
                        *(unsigned __int16 *)(*(_QWORD *)(a3 + 8) + 88LL),
                        v18,
                        a7,
                        a12);
        return v14;
      }
    }
    if ( (unsigned int)dword_14022C510 > 4 && (qword_14022C520 & 4) != 0 )
    {
      v14 = qword_14022C528 & 4;
      if ( v14 == qword_14022C528 && (*(_DWORD *)a12 == 4097 || !*(_DWORD *)(a12 + 24)) )
      {
        v16 = 4LL;
        goto LABEL_16;
      }
    }
  }
  return v14;
}
