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
  __int64 v7; // rdx
  int v8; // eax
  char v9; // cl
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  int v13; // [rsp+38h] [rbp-10h]

  v3 = *(_QWORD *)a2;
  v11 = 0LL;
  v5 = *((_DWORD *)a2 + 2);
  v12 = v3;
  v13 = v5;
  GetClipboardIL((unsigned int *)&v12, &v11);
  v7 = *(unsigned int *)a3;
  if ( (unsigned int)v11 >= (unsigned int)v7 )
  {
    return 1;
  }
  v8 = IsFmtBlocked(a1, v7);
  v9 = 0;
  if ( !v8 )
  {
    return 1;
  }
  return v9;
}
