/*
 * XREFs of ResFwConfigureDisplayStringResources
 * Callers:
 *     BgpFwLibraryInitialize
 * Callees:
 *     BgpFoGetFontHandle
 *     BgpTxtCreateRegion
 *     BgpTxtRegionSize
 */

__int64 __fastcall ResFwConfigureDisplayStringResources(__int64 a1)
{
  int v3; // [rsp+40h] [rbp-20h] BYREF
  int v4; // [rsp+44h] [rbp-1Ch]
  __int64 *v5; // [rsp+48h] [rbp-18h] BYREF
  int v6; // [rsp+50h] [rbp-10h]
  int v7; // [rsp+54h] [rbp-Ch]
  __int64 v8; // [rsp+70h] [rbp+10h] BYREF

  v8 = 0LL;
  v5 = 0LL;
  if ( !a1 || (*(_DWORD *)(a1 + 24) & 1) == 0 || (int)BgpFoGetFontHandle(0LL, &v5) < 0 )
  {
    return 0LL;
  }
  if ( (_BYTE)qword_140EF4A90 )
  {
    v3 = HIDWORD(qword_140EF4A90);
    v4 = dword_140EF4A98;
  }
  else
  {
    v3 = 0;
    v4 = -1;
  }
  v6 = *(_DWORD *)(a1 + 20);
  v7 = 0;
  if ( (int)BgpTxtCreateRegion((unsigned int *)a1, (_DWORD *)(a1 + 8), (__int64)&v3, (_QWORD *)(a1 + 28), &v8, 0) < 0 )
  {
    return 0LL;
  }
  dword_140EF493C = BgpTxtRegionSize(v8);
  return v8;
}
