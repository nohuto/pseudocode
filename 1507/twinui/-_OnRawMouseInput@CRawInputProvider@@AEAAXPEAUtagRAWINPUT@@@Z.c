/*
 * XREFs of ?_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x180009584
 * Callers:
 *     ?_OnRawInput@CRawInputProvider@@AEAAXPEAUHRAWINPUT__@@@Z @ 0x1800093D4 (-_OnRawInput@CRawInputProvider@@AEAAXPEAUHRAWINPUT__@@@Z.c)
 * Callees:
 *     ??$_ForEachListener@$00V_lambda_b56818f578eda6f4b7577ab7cba30321_@@@CRawInputProvider@@AEAAXAEBV_lambda_b56818f578eda6f4b7577ab7cba30321_@@@Z @ 0x1800091FC (--$_ForEachListener@$00V_lambda_b56818f578eda6f4b7577ab7cba30321_@@@CRawInputProvider@@AEAAXAEBV.c)
 *     ??$s_EnumAdaptor@V_lambda_e2f088705e4a0b9dab447345d922a3e1_@@@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_e2f088705e4a0b9dab447345d922a3e1_@@AEBKAEAURawInputRegistrationInfo@CRawInputProvider@@@Z @ 0x180009DD8 (--$s_EnumAdaptor@V_lambda_e2f088705e4a0b9dab447345d922a3e1_@@@-$CSimpleHashTable@KURawInputRegis.c)
 *     ??$s_EnumAdaptor@V_lambda_0b9404a74d0d4f76054221ebfc0dfd45_@@@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_0b9404a74d0d4f76054221ebfc0dfd45_@@AEBKAEAURawInputRegistrationInfo@CRawInputProvider@@@Z @ 0x18000A91C (--$s_EnumAdaptor@V_lambda_0b9404a74d0d4f76054221ebfc0dfd45_@@@-$CSimpleHashTable@KURawInputRegis.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall CRawInputProvider::_OnRawMouseInput(CRawInputProvider *this, struct tagRAWINPUT *a2)
{
  struct tagRAWINPUT *v3; // rdx
  int v4; // ecx
  bool v5; // zf
  LONG MessageTime; // eax
  int v7; // eax
  unsigned int v8; // edi
  _DWORD *v9; // rdx
  LONG v10; // eax
  int v11; // eax
  unsigned int v12; // edi
  _DWORD *v13; // rdx
  int v14; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v15[2]; // [rsp+28h] [rbp-D8h] BYREF
  tagPOINT Point; // [rsp+30h] [rbp-D0h] BYREF
  LONG v17; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v18[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v19; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD *v20; // [rsp+70h] [rbp-90h]
  __int128 v21; // [rsp+80h] [rbp-80h]
  __int128 v22; // [rsp+90h] [rbp-70h]
  _WORD v23[2]; // [rsp+A0h] [rbp-60h] BYREF
  int v24; // [rsp+A4h] [rbp-5Ch]
  _BYTE v25[4]; // [rsp+A8h] [rbp-58h]
  __int16 v26; // [rsp+ACh] [rbp-54h]
  int v27; // [rsp+B0h] [rbp-50h]
  char v28; // [rsp+B4h] [rbp-4Ch]
  __int16 v29; // [rsp+B8h] [rbp-48h]
  int v30; // [rsp+BCh] [rbp-44h]
  char v31; // [rsp+C0h] [rbp-40h]
  __int16 v32; // [rsp+C4h] [rbp-3Ch]
  int v33; // [rsp+C8h] [rbp-38h]
  char v34; // [rsp+CCh] [rbp-34h]
  __int16 v35; // [rsp+D0h] [rbp-30h]
  int v36; // [rsp+D4h] [rbp-2Ch]
  char v37; // [rsp+D8h] [rbp-28h]
  __int16 v38; // [rsp+DCh] [rbp-24h]
  int v39; // [rsp+E0h] [rbp-20h]
  char v40; // [rsp+E4h] [rbp-1Ch]
  __int16 v41; // [rsp+E8h] [rbp-18h]
  int v42; // [rsp+ECh] [rbp-14h]
  char v43; // [rsp+F0h] [rbp-10h]
  __int16 v44; // [rsp+F4h] [rbp-Ch]
  int v45; // [rsp+F8h] [rbp-8h]
  char v46; // [rsp+FCh] [rbp-4h]
  __int16 v47; // [rsp+100h] [rbp+0h]
  int v48; // [rsp+104h] [rbp+4h]
  char v49; // [rsp+108h] [rbp+8h]
  __int16 v50; // [rsp+10Ch] [rbp+Ch]
  int v51; // [rsp+110h] [rbp+10h]
  char v52; // [rsp+114h] [rbp+14h]
  struct tagRAWINPUT *v53; // [rsp+158h] [rbp+58h] BYREF

  v53 = a2;
  GetPhysicalCursorPos(&Point);
  v3 = v53;
  if ( *(_QWORD *)(&v53->data.hid + 1) )
  {
    v15[0] = v53->data.mouse.lLastX;
    v15[1] = v53->data.mouse.lLastY;
    *(_QWORD *)&v19 = &Point;
    *((_QWORD *)&v19 + 1) = &v53;
    v20 = v15;
    CRawInputProvider::_ForEachListener<1,_lambda_b56818f578eda6f4b7577ab7cba30321_>((__int64)this, (__int64)&v19);
    v3 = v53;
  }
  v24 = 0;
  v39 = 0;
  v23[0] = 1;
  v25[0] = 1;
  v27 = 1;
  v29 = 16;
  v26 = 4;
  v32 = 64;
  v33 = 3;
  v48 = 3;
  v35 = 256;
  v41 = 8;
  v44 = 32;
  v47 = 128;
  v4 = 0;
  v28 = 1;
  v50 = 512;
  v30 = 2;
  v31 = 1;
  v34 = 1;
  v36 = 4;
  v37 = 1;
  v38 = 2;
  v40 = 0;
  v42 = 1;
  v43 = 0;
  v45 = 2;
  v46 = 0;
  v49 = 0;
  v51 = 4;
  v52 = 0;
  v14 = 0;
  do
  {
    if ( (v23[6 * v4] & v3->data.mouse.usButtonFlags) != 0 )
    {
      v5 = v25[12 * v4] == 0;
      v18[0] = &Point;
      v18[1] = v23;
      v18[2] = &v14;
      if ( v5 )
      {
        MessageTime = GetMessageTime();
        v5 = *((_QWORD *)this + 15) == 0LL;
        v15[0] = MessageTime;
        *(_QWORD *)&v22 = v15;
        *((_QWORD *)&v22 + 1) = v18;
        v7 = 1;
        v19 = v22;
        if ( !v5 )
        {
          v8 = 0;
          do
          {
            if ( v8 >= *((_DWORD *)this + 27) )
              break;
            v9 = (_DWORD *)(*((_QWORD *)this + 15) + 32LL * v8);
            if ( *v9 == 1 )
              v7 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_e2f088705e4a0b9dab447345d922a3e1_>(
                     &v19,
                     v9 + 1,
                     v9 + 2);
            ++v8;
          }
          while ( v7 );
        }
      }
      else
      {
        v10 = GetMessageTime();
        v5 = *((_QWORD *)this + 15) == 0LL;
        v17 = v10;
        *(_QWORD *)&v21 = &v17;
        *((_QWORD *)&v21 + 1) = v18;
        v11 = 1;
        v19 = v21;
        if ( !v5 )
        {
          v12 = 0;
          do
          {
            if ( v12 >= *((_DWORD *)this + 27) )
              break;
            v13 = (_DWORD *)(*((_QWORD *)this + 15) + 32LL * v12);
            if ( *v13 == 1 )
              v11 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_0b9404a74d0d4f76054221ebfc0dfd45_>(
                      &v19,
                      v13 + 1,
                      v13 + 2);
            ++v12;
          }
          while ( v11 );
        }
      }
      v4 = v14;
      v3 = v53;
    }
    v14 = ++v4;
  }
  while ( (unsigned __int64)v4 < 0xA );
}
