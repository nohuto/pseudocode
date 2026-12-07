/*
 * XREFs of HalpRegisterDeviceInUse
 * Callers:
 *     HalpKdSetupDebuggingDevice
 * Callees:
 *     ExAllocatePool2
 *     HalpFindDevice
 *     HalpMmAllocateMemory
 *     memset_0
 *     wcscpy_s
 */

__int64 __fastcall HalpRegisterDeviceInUse(__int64 a1)
{
  unsigned int v1; // eax
  int v4; // ebp
  unsigned int v5; // esi
  _QWORD *Memory; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  _OWORD *v9; // rax
  _OWORD *v10; // rcx
  __int128 v11; // xmm1
  _QWORD *v12; // rax

  v1 = *(_DWORD *)(a1 + 220);
  if ( v1 != 3 )
  {
    if ( v1 > 1 )
    {
      return 3221225485LL;
    }
    if ( !HalpFindDevice(a1) )
    {
      v4 = *(_DWORD *)(a1 + 232);
      v5 = v4 + 298;
      if ( HalpMmLoaderBlock )
      {
        Memory = (_QWORD *)HalpMmAllocateMemory(v5);
      }
      else
      {
        Memory = ExAllocatePool2(POOL_FLAG_PAGED, v5, 'dlaH');
      }
      v7 = Memory;
      if ( !Memory )
      {
        return 3221225626LL;
      }
      memset_0(Memory, 0, v5);
      v8 = 2LL;
      v9 = v7 + 3;
      v7[2] = v7 + 3;
      v10 = (_OWORD *)a1;
      do
      {
        *v9 = *v10;
        v9[1] = v10[1];
        v9[2] = v10[2];
        v9[3] = v10[3];
        v9[4] = v10[4];
        v9[5] = v10[5];
        v9[6] = v10[6];
        v11 = v10[7];
        v10 += 8;
        v9[7] = v11;
        v9 += 8;
        --v8;
      }
      while ( v8 );
      *v9 = *v10;
      if ( *(_DWORD *)(a1 + 220) == 1 && *(_QWORD *)(a1 + 224) )
      {
        v7[31] = v7 + 37;
        wcscpy_s(
          *(wchar_t **)(v7[2] + 224LL),
          (unsigned __int64)(unsigned int)(v4 + 2) >> 1,
          *(const wchar_t **)(a1 + 224));
      }
      v12 = (_QWORD *)qword_140F88D90;
      if ( *(__int64 **)qword_140F88D90 != &qword_140F88D88 )
      {
        __fastfail(3u);
      }
      *v7 = &qword_140F88D88;
      v7[1] = v12;
      *v12 = v7;
      ++DevicesList;
      qword_140F88D90 = (__int64)v7;
    }
  }
  return 0LL;
}
