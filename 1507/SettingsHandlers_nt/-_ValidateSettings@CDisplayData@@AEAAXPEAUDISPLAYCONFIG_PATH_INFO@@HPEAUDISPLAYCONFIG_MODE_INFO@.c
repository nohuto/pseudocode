/*
 * XREFs of ?_ValidateSettings@CDisplayData@@AEAAXPEAUDISPLAYCONFIG_PATH_INFO@@HPEAUDISPLAYCONFIG_MODE_INFO@@H@Z @ 0x1800D12BC
 * Callers:
 *     ?SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z @ 0x1800CBBC8 (-SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 */

void __fastcall CDisplayData::_ValidateSettings(
        CDisplayData *this,
        struct DISPLAYCONFIG_PATH_INFO *a2,
        int a3,
        struct DISPLAYCONFIG_MODE_INFO *a4,
        int a5)
{
  __int64 v6; // rbx
  __int64 v8; // r8
  DISPLAYCONFIG_PATH_SOURCE_INFO::$19D8EC6B78749C44D732B27D9D9C77B0 *p_modeInfoIdx; // rcx
  __int64 v10; // rdx
  int v11; // r9d
  _DWORD *v12; // rcx
  int v13; // edx
  int v14; // eax
  UINT32 *p_id; // rdx
  __int64 v16; // r8
  UINT32 *v17; // rdx
  _DWORD v18[16]; // [rsp+20h] [rbp-58h] BYREF

  v6 = a3;
  memset_0(v18, 0, sizeof(v18));
  v8 = v6;
  if ( (int)v6 > 0 )
  {
    p_modeInfoIdx = (DISPLAYCONFIG_PATH_SOURCE_INFO::$19D8EC6B78749C44D732B27D9D9C77B0 *)&a2->sourceInfo.modeInfoIdx;
    v10 = v6;
    do
    {
      if ( (p_modeInfoIdx[14].modeInfoIdx & 1) != 0 )
      {
        if ( p_modeInfoIdx[-1].modeInfoIdx < 0x10 )
          ++v18[p_modeInfoIdx[-1].modeInfoIdx];
      }
      else
      {
        p_modeInfoIdx->modeInfoIdx |= 0xFFFF0000;
        p_modeInfoIdx[5].modeInfoIdx = -1;
      }
      p_modeInfoIdx += 18;
      --v10;
    }
    while ( v10 );
  }
  v11 = 0;
  v12 = v18;
  v13 = 0;
  do
  {
    if ( !*v12 )
      ++v11;
    v14 = v13++;
    *v12++ = v14 - v11;
  }
  while ( (unsigned __int64)v13 < 0x10 );
  if ( (int)v6 > 0 )
  {
    p_id = &a2->sourceInfo.id;
    do
    {
      if ( *p_id < 0x10 )
        *p_id = v18[*p_id];
      p_id += 18;
      --v8;
    }
    while ( v8 );
  }
  v16 = a5;
  if ( a5 > 0 )
  {
    v17 = &a4->id;
    do
    {
      if ( *(v17 - 1) == 1 && *v17 < 0x10 )
        *v17 = v18[*v17];
      v17 += 16;
      --v16;
    }
    while ( v16 );
  }
}
