/*
 * XREFs of ?Is4PointTouchDevicePresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18055ED20
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801572B8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::Is4PointTouchDevicePresent(SystemSettings::Environment *this, bool *a2)
{
  char v3; // bl
  __int64 v4; // rax
  POINTER_DEVICE_INFO *v5; // rax
  POINTER_DEVICE_INFO *v6; // rdi
  int v7; // edx
  char *v8; // rcx
  __int64 v9; // r8
  POINTER_DEVICE_INFO *v10; // rax
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int64 v20; // rax
  char v22; // [rsp+20h] [rbp-448h] BYREF
  int v23; // [rsp+30h] [rbp-438h]
  unsigned __int16 v24; // [rsp+44h] [rbp-424h]
  UINT32 deviceCount; // [rsp+470h] [rbp+8h] BYREF

  v3 = 0;
  deviceCount = 0;
  if ( GetPointerDevices(&deviceCount, 0LL) && deviceCount )
  {
    v4 = 1080LL * deviceCount;
    if ( !is_mul_ok(deviceCount, 0x438uLL) )
      v4 = -1LL;
    v5 = (POINTER_DEVICE_INFO *)operator new[]((DirectUI *)v4, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( v5 )
    {
      if ( GetPointerDevices(&deviceCount, v5) )
      {
        v7 = 0;
        if ( deviceCount )
        {
          while ( 1 )
          {
            v8 = &v22;
            v9 = 8LL;
            v10 = &v6[v7];
            do
            {
              v11 = *(_OWORD *)&v10->pointerDeviceType;
              *(_OWORD *)v8 = *(_OWORD *)&v10->displayOrientation;
              v12 = *(_OWORD *)&v10->startingCursorId;
              *((_OWORD *)v8 + 1) = v11;
              v13 = *(_OWORD *)&v10->productString[5];
              *((_OWORD *)v8 + 2) = v12;
              v14 = *(_OWORD *)&v10->productString[13];
              *((_OWORD *)v8 + 3) = v13;
              v15 = *(_OWORD *)&v10->productString[21];
              *((_OWORD *)v8 + 4) = v14;
              v16 = *(_OWORD *)&v10->productString[29];
              *((_OWORD *)v8 + 5) = v15;
              v17 = *(_OWORD *)&v10->productString[37];
              v10 = (POINTER_DEVICE_INFO *)((char *)v10 + 128);
              *((_OWORD *)v8 + 6) = v16;
              v8 += 128;
              *((_OWORD *)v8 - 1) = v17;
              --v9;
            }
            while ( v9 );
            v18 = *(_OWORD *)&v10->pointerDeviceType;
            *(_OWORD *)v8 = *(_OWORD *)&v10->displayOrientation;
            v19 = *(_OWORD *)&v10->startingCursorId;
            v20 = *(_QWORD *)&v10->productString[5];
            *((_OWORD *)v8 + 1) = v18;
            *((_OWORD *)v8 + 2) = v19;
            *((_QWORD *)v8 + 6) = v20;
            if ( v23 == 3 && v24 >= 4u )
              break;
            if ( ++v7 >= deviceCount )
              goto LABEL_15;
          }
          v3 = 1;
        }
      }
LABEL_15:
      CZeroInitNew::operator delete(v6);
    }
  }
  *(_BYTE *)this = v3;
  return 0LL;
}
