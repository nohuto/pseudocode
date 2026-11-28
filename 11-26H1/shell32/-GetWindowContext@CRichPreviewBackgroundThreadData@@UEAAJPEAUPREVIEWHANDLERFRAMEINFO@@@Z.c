/*
 * XREFs of ?GetWindowContext@CRichPreviewBackgroundThreadData@@UEAAJPEAUPREVIEWHANDLERFRAMEINFO@@@Z @ 0x1804A4830
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

signed int __fastcall CRichPreviewBackgroundThreadData::GetWindowContext(
        CRichPreviewBackgroundThreadData *this,
        struct PREVIEWHANDLERFRAMEINFO *a2)
{
  __int64 v3; // r8
  __int64 v4; // rcx
  WORD v5; // ax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int16 v8; // ax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int16 v11; // ax
  HACCEL AcceleratorTableW; // rax
  tagACCEL paccel[26]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v15[230]; // [rsp+BCh] [rbp-44h]
  __int16 v16; // [rsp+1A2h] [rbp+A2h]
  char v17; // [rsp+1A6h] [rbp+A6h]
  __int16 v18; // [rsp+1A8h] [rbp+A8h]

  paccel[0].fVirt = 0;
  memset_0(&paccel[0].key, 0, 0x18AuLL);
  v3 = 0LL;
  do
  {
    v4 = v3;
    v5 = v3 + 65;
    paccel[v4].fVirt = 17;
    v3 = (unsigned int)(v3 + 1);
    paccel[v4].key = v5;
  }
  while ( (int)v3 < 26 );
  v6 = 0LL;
  do
  {
    v7 = 3 * v6;
    v8 = v6 + 65;
    v15[2 * v7] = 9;
    v6 = (unsigned int)(v6 + 1);
    *(_WORD *)&v15[2 * v7 + 2] = v8;
  }
  while ( (int)v6 < 26 );
  v9 = 0LL;
  do
  {
    v10 = 3 * v9;
    v11 = v9 + 112;
    v15[2 * v10 + 156] = 1;
    v9 = (unsigned int)(v9 + 1);
    *(_WORD *)&v15[2 * v10 + 158] = v11;
  }
  while ( (int)v9 < 12 );
  v15[228] = 1;
  v16 = 9;
  v17 = 5;
  v18 = 9;
  AcceleratorTableW = CreateAcceleratorTableW(paccel, 66);
  a2->haccel = AcceleratorTableW;
  if ( !AcceleratorTableW )
    return ResultFromKnownLastError();
  a2->cAccelEntries = CopyAcceleratorTableW(AcceleratorTableW, 0LL, 0);
  return 0;
}
