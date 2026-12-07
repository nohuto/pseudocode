/*
 * XREFs of ?GrepEnableFontDriver@@YA_NP6A_JXZK@Z
 * Callers:
 *     ?UmfdSessionInitialize@@YAJXZ
 * Callees:
 *     ?FntCacheHDEVInProc@@YAXPEAUHDEV__@@K@Z
 */

bool __fastcall GrepEnableFontDriver(__int64 (*a1)(void), unsigned int a2)
{
  __int64 Internal; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  HDEV v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  bool result; // al
  __int64 v11; // [rsp+48h] [rbp-20h]
  __int64 v12; // [rsp+50h] [rbp-18h]
  __int64 v13; // [rsp+58h] [rbp-10h]
  HDEV v14; // [rsp+80h] [rbp+18h] BYREF

  Internal = ldevLoadInternal((__int64)a1, 6LL);
  if ( !Internal )
  {
    return 0;
  }
  LODWORD(v13) = 0;
  LODWORD(v12) = 0;
  LODWORD(v11) = 0;
  PDEVOBJ::PDEVOBJ((__int64)&v14, Internal, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, v11, v12, v13);
  v6 = v14;
  if ( !v14 )
  {
    return 0;
  }
  if ( a2 == 5 )
  {
    v7 = *(_QWORD *)(W32GetSessionState(v5, v4) + 96);
    *(_QWORD *)(v7 + 24136) = v6;
    v9 = *(_QWORD *)(W32GetSessionState(v7, v8) + 96);
    *(_DWORD *)(v9 + 24288) = 2;
    *(_DWORD *)(v9 + 24292) = 1;
    v6 = v14;
  }
  FntCacheHDEVInProc(v6, a2);
  result = 1;
  *((_DWORD *)v14 + 10) |= 0x2000u;
  return result;
}
