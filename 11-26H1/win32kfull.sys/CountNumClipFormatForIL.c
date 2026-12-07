/*
 * XREFs of ?CountNumClipFormatForIL@@YAKUtagUIPI_INFO@@PEBUtagWINDOWSTATION@@@Z
 * Callers:
 *     ?xxxDrawClipboard@@YAXPEAUtagWINDOWSTATION@@@Z
 *     NtUserCountClipboardFormats
 *     NtUserGetUpdatedClipboardFormats
 * Callees:
 *     ?CheckClipboardAccessForIntegrityLevel@@YAHUtagUIPI_INFO@@0@Z
 *     ?IsClipFormatVisibleToConsumer@@YA_NIAEBUtagUIPI_INFO@@0@Z
 *     ?IsFmtBlocked@@YAHI@Z
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CountNumClipFormatForIL(const struct tagUIPI_INFO *a1, __int64 a2)
{
  unsigned int *v2; // rdi
  unsigned int v3; // ebx
  int v5; // esi
  unsigned int *v6; // rbp
  int v7; // eax
  __int64 v8; // xmm0_8
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  char v13; // al
  unsigned int v14; // ecx
  __int64 v16; // [rsp+20h] [rbp-28h] BYREF
  int v17; // [rsp+28h] [rbp-20h]
  __int64 v18; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-10h]

  v2 = *(unsigned int **)(a2 + 96);
  v3 = 0;
  if ( v2 )
  {
    v5 = *(_DWORD *)(a2 + 104);
    if ( v5 )
    {
      v6 = v2 + 5;
      do
      {
        --v5;
        if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          v13 = IsClipFormatVisibleToConsumer(*v2, (const struct tagUIPI_INFO *)v6, a1);
        }
        else
        {
          v7 = *((_DWORD *)a1 + 2);
          v16 = *(_QWORD *)a1;
          v8 = *(_QWORD *)v6;
          v17 = v7;
          v9 = v6[2];
          v18 = v8;
          v19 = v9;
          v13 = (unsigned int)CheckClipboardAccessForIntegrityLevel(&v18, (__int64)&v16)
             || !(unsigned int)IsFmtBlocked(*v2, v10, v11, v12);
        }
        v14 = v3 + 1;
        if ( !v13 )
        {
          v14 = v3;
        }
        v2 += 8;
        v6 += 8;
        v3 = v14;
      }
      while ( v5 );
    }
  }
  return v3;
}
