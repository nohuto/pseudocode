/*
 * XREFs of RaidUnitSendPoFxIdleStateToMiniport
 * Callers:
 *     StorPortUnitIdleState
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     RaCallMiniportUnitControl
 *     RaMiniportIsFeatureSupported
 */

__int64 __fastcall RaidUnitSendPoFxIdleStateToMiniport(__int64 a1, int a2, int a3)
{
  _DWORD *v3; // rax
  unsigned int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r10
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(__int64, __int64, _DWORD *); // rax
  int v16; // edi
  __int64 v17; // rcx
  _DWORD *v18; // r9
  int v19; // edi
  int v20; // edx
  __int64 v21; // rcx
  _DWORD *v22; // r9
  __int64 v23; // rcx
  _DWORD *v24; // r9
  __int64 v25; // rcx
  _DWORD *v26; // r9
  int v27; // r10d
  __int64 v28; // rcx
  _DWORD *v29; // r9
  _DWORD v30[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v31; // [rsp+28h] [rbp-20h]
  int v32; // [rsp+30h] [rbp-18h]
  int v33; // [rsp+34h] [rbp-14h]

  v3 = *(_DWORD **)(a1 + 24);
  v7 = -1073741637;
  if ( *v3 == 1094997074 )
  {
    v8 = (__int64)(v3 + 94);
    v9 = (__int64)(v3 + 158);
    v10 = (__int64)(v3 + 160);
    v11 = (__int64)(v3 + 162);
    v12 = (__int64)(v3 + 164);
  }
  else if ( *v3 == 1314275652 )
  {
    v8 = (__int64)(v3 + 42);
    v9 = (__int64)(v3 + 106);
    v10 = (__int64)(v3 + 108);
    v11 = (__int64)(v3 + 110);
    v12 = (__int64)(v3 + 112);
  }
  else
  {
    v9 = 256LL;
    v8 = 0LL;
    v10 = 264LL;
    v11 = 272LL;
    v12 = 280LL;
  }
  if ( **(_DWORD **)(v8 + 232) != 208 )
  {
    return v7;
  }
  if ( (*(_DWORD *)(v8 + 248) & 0x10) != 0 )
  {
    goto LABEL_5;
  }
  *(_QWORD *)v9 = 0LL;
  *(_QWORD *)v10 = 0LL;
  *(_QWORD *)v11 = 0LL;
  *(_QWORD *)v12 = 0LL;
  *(_DWORD *)(v8 + 252) = 12;
  if ( RaMiniportIsFeatureSupported(v8, 0) )
  {
    *v18 = 13;
  }
  if ( RaMiniportIsFeatureSupported(v17, 1) )
  {
    *v22 = v20 + 13;
  }
  if ( RaMiniportIsFeatureSupported(v21, 4) )
  {
    *v24 = 15;
  }
  if ( RaMiniportIsFeatureSupported(v23, 11) )
  {
    *(_DWORD *)(v8 + 288) = 16;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v8 + 232) + 184LL) & 0x20000) != 0 )
  {
    *v26 = 17;
  }
  if ( RaMiniportIsFeatureSupported(v25, v27) )
  {
    *v29 = 32;
  }
  if ( (int)RaCallMiniportUnitControl(v28, 0LL, (__int64)v29) >= 0 )
  {
    *(_DWORD *)(v8 + 248) |= 0x10u;
LABEL_5:
    if ( *(_BYTE *)(v8 + 263) )
    {
      v13 = *(_QWORD *)(a1 + 24);
      v30[0] = 1;
      v30[1] = 24;
      v31 = a1 + 96;
      v32 = a2;
      v33 = a3;
      v14 = *(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)(v13 + 608) + 200LL);
      if ( v14 )
      {
        v16 = v14(*(_QWORD *)(v13 + 616) + 16LL, 7LL, v30);
        if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( v16 )
          {
            v19 = v16 - 1;
            if ( v19 )
            {
              if ( v19 != 1 )
              {
                return (unsigned int)-1073741595;
              }
            }
            else
            {
              return (unsigned int)-1073741823;
            }
          }
          else
          {
            return 0;
          }
        }
        else
        {
          return v16 != 0 ? 0xC0000001 : 0;
        }
      }
    }
  }
  return v7;
}
