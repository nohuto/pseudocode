/*
 * XREFs of HalpEnlightenmentInitialize
 * Callers:
 *     HalpHvInitDiscard
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_CvmDmaBouncing__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

__int64 HalpEnlightenmentInitialize()
{
  __int64 result; // rax
  _DWORD v1[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v2; // [rsp+28h] [rbp-D8h]
  int v3; // [rsp+38h] [rbp-C8h]
  _DWORD v4[3]; // [rsp+3Ch] [rbp-C4h]
  __int64 v5; // [rsp+48h] [rbp-B8h]
  __int64 v6; // [rsp+50h] [rbp-B0h]
  __int64 v7; // [rsp+58h] [rbp-A8h]
  __int64 v8; // [rsp+60h] [rbp-A0h]
  __int64 v9; // [rsp+68h] [rbp-98h]
  __int64 v10; // [rsp+70h] [rbp-90h]
  __int64 v11; // [rsp+78h] [rbp-88h]
  __int64 v12; // [rsp+80h] [rbp-80h]
  __int64 v13; // [rsp+88h] [rbp-78h]
  __int64 v14; // [rsp+90h] [rbp-70h]
  __int64 v15; // [rsp+98h] [rbp-68h]
  __int64 v16; // [rsp+A0h] [rbp-60h]
  __int64 v17; // [rsp+A8h] [rbp-58h]
  __int64 v18; // [rsp+B0h] [rbp-50h]
  __int64 v19; // [rsp+B8h] [rbp-48h]
  __int64 v20; // [rsp+C0h] [rbp-40h]
  __int64 v21; // [rsp+C8h] [rbp-38h]
  __int64 v22; // [rsp+D0h] [rbp-30h]
  __int64 v23; // [rsp+D8h] [rbp-28h]
  __int64 v24; // [rsp+E0h] [rbp-20h]
  __int64 v25; // [rsp+E8h] [rbp-18h]
  __int64 v26; // [rsp+F0h] [rbp-10h]
  __int64 v27; // [rsp+F8h] [rbp-8h]
  __int64 v28; // [rsp+100h] [rbp+0h]
  __int64 v29; // [rsp+108h] [rbp+8h]
  __int64 v30; // [rsp+110h] [rbp+10h]
  __int64 v31; // [rsp+118h] [rbp+18h]
  __int64 v32; // [rsp+120h] [rbp+20h]
  __int64 v33; // [rsp+128h] [rbp+28h]
  __int64 v34; // [rsp+130h] [rbp+30h]
  __int64 v35; // [rsp+138h] [rbp+38h]
  __int64 v36; // [rsp+140h] [rbp+40h]
  __int64 v37; // [rsp+148h] [rbp+48h]
  __int64 v38; // [rsp+150h] [rbp+50h]
  __int64 v39; // [rsp+158h] [rbp+58h]
  __int64 v40; // [rsp+160h] [rbp+60h]
  __int64 v41; // [rsp+168h] [rbp+68h]
  __int64 v42; // [rsp+170h] [rbp+70h]
  __int64 v43; // [rsp+178h] [rbp+78h]
  __int64 v44; // [rsp+180h] [rbp+80h]
  __int64 v45; // [rsp+188h] [rbp+88h]
  __int64 v46; // [rsp+190h] [rbp+90h]
  __int64 v47; // [rsp+198h] [rbp+98h]
  __int64 v48; // [rsp+1A0h] [rbp+A0h]
  __int64 v49; // [rsp+1A8h] [rbp+A8h]
  __int64 v50; // [rsp+1B0h] [rbp+B0h]
  __int64 v51; // [rsp+1B8h] [rbp+B8h]
  __int64 v52; // [rsp+1C0h] [rbp+C0h]
  __int64 v53; // [rsp+1C8h] [rbp+C8h]
  __int64 v54; // [rsp+1D0h] [rbp+D0h]
  __int64 v55; // [rsp+1D8h] [rbp+D8h]
  __int64 v56; // [rsp+1E0h] [rbp+E0h]
  __int64 v57; // [rsp+1E8h] [rbp+E8h]
  __int64 v58; // [rsp+1F0h] [rbp+F0h]
  __int64 v59; // [rsp+1F8h] [rbp+F8h]
  __int64 v60; // [rsp+200h] [rbp+100h]
  __int64 v61; // [rsp+208h] [rbp+108h]
  __int64 v62; // [rsp+210h] [rbp+110h]
  __int64 v63; // [rsp+218h] [rbp+118h]
  __int64 v64; // [rsp+228h] [rbp+128h]
  __int64 v65; // [rsp+230h] [rbp+130h]
  __int64 v66; // [rsp+238h] [rbp+138h]
  __int64 v67; // [rsp+248h] [rbp+148h]
  __int64 v68; // [rsp+250h] [rbp+150h]
  __int64 v69; // [rsp+258h] [rbp+158h]
  __int64 v70; // [rsp+260h] [rbp+160h]
  __int64 v71; // [rsp+268h] [rbp+168h]
  __int64 v72; // [rsp+270h] [rbp+170h]
  __int64 v73; // [rsp+278h] [rbp+178h]
  __int64 v74; // [rsp+280h] [rbp+180h]
  __int64 v75; // [rsp+288h] [rbp+188h]
  __int64 v76; // [rsp+290h] [rbp+190h]
  __int64 v77; // [rsp+298h] [rbp+198h]

  memset_0(v1, 0, 0x280uLL);
  result = qword_140E00970;
  if ( qword_140E00970 )
  {
    result = guard_dispatch_icall_no_overrides((__int64)v1);
    if ( !v3 )
    {
      if ( v4[0] )
      {
        result = (unsigned int)(v4[0] + 1);
        if ( ((unsigned int)result & v4[0]) == 0 )
        {
          HalpEnlightenment = v1[0];
          dword_140FBC284 = v1[1];
          dword_140FBC29C = v4[0];
          qword_140FBC2A0 = *(_QWORD *)&v4[1];
          qword_140FBC2A8 = v5;
          qword_140FBC2C8 = v9;
          qword_140FBC2D0 = v10;
          qword_140FBC2D8 = v11;
          qword_140FBC2B0 = v6;
          qword_140FBC2B8 = v7;
          qword_140FBC2C0 = v8;
          qword_140FBC2F0 = v14;
          qword_140FBC318 = v19;
          qword_140FBC320 = v20;
          qword_140FBC328 = v21;
          qword_140FBC330 = v22;
          qword_140FBC338 = v23;
          qword_140FBC340 = v24;
          qword_140FBC348 = v25;
          qword_140FBC408 = v49;
          qword_140FBC410 = v50;
          qword_140FBC350 = v26;
          qword_140FBC358 = v27;
          qword_140FBC360 = v28;
          qword_140FBC380 = v32;
          qword_140FBC3E8 = v45;
          qword_140FBC378 = v31;
          qword_140FBC388 = v33;
          qword_140FBC3A0 = v36;
          qword_140FBC3A8 = v37;
          qword_140FBC3B0 = v38;
          qword_140FBC3B8 = v39;
          qword_140FBC390 = v34;
          qword_140FBC368 = v29;
          qword_140FBC370 = v30;
          xmmword_140FBC288 = v2;
          qword_140FBC2E0 = v12;
          qword_140FBC2E8 = v13;
          qword_140FBC2F8 = v15;
          qword_140FBC300 = v16;
          qword_140FBC308 = v17;
          qword_140FBC310 = v18;
          qword_140FBC3C0 = v40;
          qword_140FBC3C8 = v41;
          qword_140FBC3D0 = v42;
          qword_140FBC3D8 = v43;
          qword_140FBC3E0 = v44;
          qword_140FBC3F0 = v46;
          qword_140FBC3F8 = v47;
          qword_140FBC400 = v48;
          qword_140FBC418 = v51;
          qword_140FBC420 = v52;
          qword_140FBC428 = v53;
          qword_140FBC430 = v54;
          qword_140FBC438 = v55;
          qword_140FBC440 = v56;
          qword_140FBC470 = v62;
          qword_140FBC478 = v63;
          qword_140FBC490 = v65;
          qword_140FBC498 = v66;
          qword_140FBC448 = v57;
          qword_140FBC450 = v58;
          qword_140FBC458 = v59;
          qword_140FBC460 = v60;
          qword_140FBC468 = v61;
          qword_140FBC4A8 = v67;
          qword_140FBC4B8 = v69;
          qword_140FBC4B0 = v68;
          qword_140FBC4C0 = v70;
          qword_140FBC4C8 = v71;
          qword_140FBC4D0 = v72;
          qword_140FBC488 = v64;
          qword_140FBC4D8 = v73;
          qword_140FBC4E0 = v74;
          qword_140FBC398 = v35;
          if ( (unsigned int)Feature_CvmDmaBouncing__private_IsEnabledDeviceUsageNoInline() )
          {
            qword_140FBC4E8 = v75;
          }
          qword_140FBC4F0 = v76;
          result = v77;
          qword_140FBC4F8 = v77;
        }
      }
    }
  }
  return result;
}
