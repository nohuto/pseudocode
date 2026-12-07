/*
 * XREFs of RtlpCopyContext
 * Callers:
 *     RtlDispatchException
 *     RtlUnwindEx
 * Callees:
 *     memmove
 *     RtlLocateExtendedFeature2
 */

__int64 __fastcall RtlpCopyContext(__int64 a1, __int64 a2)
{
  int v4; // esi
  _OWORD *ExtendedFeature2; // rbp
  _OWORD *v6; // rax
  PVOID v7; // rsi
  PVOID v8; // rax
  __int64 result; // rax
  ULONG Length; // [rsp+50h] [rbp+8h] BYREF
  ULONG v11; // [rsp+58h] [rbp+10h] BYREF

  if ( a2 == a1 )
  {
    result = *(_DWORD *)(a2 + 48) & 0x10004F;
    *(_DWORD *)(a1 + 48) = result;
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 48);
    *(_DWORD *)(a1 + 48) = 0;
    if ( (v4 & *(_DWORD *)(a2 + 48) & 0x100040) == 0x100040 )
    {
      *(_DWORD *)(a1 + 48) = 1048640;
      ExtendedFeature2 = RtlLocateExtendedFeature2((PCONTEXT_EX)(a2 + 1232), 0xBu, &SharedUserData.XState, 0LL);
      v6 = RtlLocateExtendedFeature2((PCONTEXT_EX)(a1 + 1232), 0xBu, &SharedUserData.XState, 0LL);
      if ( ExtendedFeature2 )
      {
        if ( v6 )
        {
          *v6 = *ExtendedFeature2;
          *(_QWORD *)(*(int *)(a1 + 1248) + a1 + 1232) |= *(_DWORD *)(*(int *)(a2 + 1248) + a2 + 1232) & 0x800;
        }
      }
    }
    if ( (v4 & *(_DWORD *)(a2 + 48) & 0x100040) == 0x100040 )
    {
      *(_DWORD *)(a1 + 48) |= 0x100040u;
      Length = 0;
      v7 = RtlLocateExtendedFeature2((PCONTEXT_EX)(a2 + 1232), 0x13u, &SharedUserData.XState, &Length);
      v8 = RtlLocateExtendedFeature2((PCONTEXT_EX)(a1 + 1232), 0x13u, &SharedUserData.XState, &v11);
      if ( v7 )
      {
        if ( v8 )
        {
          memmove(v8, v7, Length);
          *(_QWORD *)(*(int *)(a1 + 1248) + a1 + 1232) |= *(_DWORD *)(*(int *)(a2 + 1248) + a2 + 1232) & 0x80000;
        }
      }
    }
    *(_DWORD *)(a1 + 48) |= *(_DWORD *)(a2 + 48) & 0x10000F;
    *(_QWORD *)(a1 + 248) = *(_QWORD *)(a2 + 248);
    *(_QWORD *)(a1 + 144) = *(_QWORD *)(a2 + 144);
    *(_QWORD *)(a1 + 152) = *(_QWORD *)(a2 + 152);
    *(_QWORD *)(a1 + 160) = *(_QWORD *)(a2 + 160);
    *(_QWORD *)(a1 + 168) = *(_QWORD *)(a2 + 168);
    *(_QWORD *)(a1 + 176) = *(_QWORD *)(a2 + 176);
    *(_QWORD *)(a1 + 216) = *(_QWORD *)(a2 + 216);
    *(_QWORD *)(a1 + 224) = *(_QWORD *)(a2 + 224);
    *(_QWORD *)(a1 + 232) = *(_QWORD *)(a2 + 232);
    *(_QWORD *)(a1 + 240) = *(_QWORD *)(a2 + 240);
    *(_OWORD *)(a1 + 512) = *(_OWORD *)(a2 + 512);
    *(_OWORD *)(a1 + 528) = *(_OWORD *)(a2 + 528);
    *(_OWORD *)(a1 + 544) = *(_OWORD *)(a2 + 544);
    *(_OWORD *)(a1 + 560) = *(_OWORD *)(a2 + 560);
    *(_OWORD *)(a1 + 576) = *(_OWORD *)(a2 + 576);
    *(_OWORD *)(a1 + 592) = *(_OWORD *)(a2 + 592);
    *(_OWORD *)(a1 + 608) = *(_OWORD *)(a2 + 608);
    *(_OWORD *)(a1 + 624) = *(_OWORD *)(a2 + 624);
    *(_OWORD *)(a1 + 640) = *(_OWORD *)(a2 + 640);
    *(_OWORD *)(a1 + 656) = *(_OWORD *)(a2 + 656);
    *(_WORD *)(a1 + 56) = *(_WORD *)(a2 + 56);
    *(_WORD *)(a1 + 66) = *(_WORD *)(a2 + 66);
    *(_DWORD *)(a1 + 52) = *(_DWORD *)(a2 + 52);
    result = *(unsigned int *)(a2 + 68);
    *(_DWORD *)(a1 + 68) = result;
    *(_OWORD *)(a1 + 256) = *(_OWORD *)(a2 + 256);
    *(_OWORD *)(a1 + 272) = *(_OWORD *)(a2 + 272);
    *(_OWORD *)(a1 + 288) = *(_OWORD *)(a2 + 288);
    *(_OWORD *)(a1 + 304) = *(_OWORD *)(a2 + 304);
    *(_OWORD *)(a1 + 320) = *(_OWORD *)(a2 + 320);
    *(_OWORD *)(a1 + 336) = *(_OWORD *)(a2 + 336);
    *(_OWORD *)(a1 + 352) = *(_OWORD *)(a2 + 352);
    *(_OWORD *)(a1 + 368) = *(_OWORD *)(a2 + 368);
    *(_OWORD *)(a1 + 384) = *(_OWORD *)(a2 + 384);
    *(_OWORD *)(a1 + 400) = *(_OWORD *)(a2 + 400);
  }
  return result;
}
