/*
 * XREFs of ?IsClipFormatVisibleToConsumer@@YA_NIAEBUtagUIPI_INFO@@0@Z
 * Callers:
 *     ?CountNumClipFormatForIL@@YAKUtagUIPI_INFO@@PEBUtagWINDOWSTATION@@@Z
 *     ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 *     _GetPriorityClipboardFormat
 *     NtUserGetUpdatedClipboardFormats
 * Callees:
 *     ?GetClipboardIL@@YAXUtagUIPI_INFO@@PEAU1@@Z
 *     ?IsFmtBlocked@@YAHI@Z
 */

char __fastcall IsClipFormatVisibleToConsumer(
        unsigned int a1,
        const struct tagUIPI_INFO *a2,
        const struct tagUIPI_INFO *a3)
{
  __int64 v3; // xmm0_8
  int v5; // eax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  char v11; // cl
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-18h] BYREF
  int v15; // [rsp+38h] [rbp-10h]

  v3 = *(_QWORD *)a2;
  v13 = 0LL;
  v5 = *((_DWORD *)a2 + 2);
  v14 = v3;
  v15 = v5;
  GetClipboardIL((unsigned int *)&v14, &v13);
  v9 = *(unsigned int *)a3;
  if ( (unsigned int)v13 >= (unsigned int)v9 )
  {
    return 1;
  }
  v10 = IsFmtBlocked(a1, v9, v7, v8);
  v11 = 0;
  if ( !v10 )
  {
    return 1;
  }
  return v11;
}
