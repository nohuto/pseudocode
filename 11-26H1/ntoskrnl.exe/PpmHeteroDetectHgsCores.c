/*
 * XREFs of PpmHeteroDetectHgsCores
 * Callers:
 *     PopInitializeHeteroProcessors
 *     PpmHeteroReinitializeWpsProcessors
 * Callees:
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 */

char __fastcall PpmHeteroDetectHgsCores(__int64 a1)
{
  unsigned __int8 v1; // r15
  char v3; // bl
  unsigned __int8 v4; // r14
  unsigned __int8 v5; // si
  unsigned __int8 v6; // dl
  unsigned __int8 v7; // cl
  __int64 v8; // r14
  __int64 v9; // rax
  __int64 v10; // r9
  unsigned int v11; // edx
  char v12; // r8
  bool v13; // r10
  bool v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned int i; // r13d
  char v18; // r12
  unsigned __int8 v19; // r14
  __int64 Prcb; // rax
  __int64 v21; // r8
  unsigned __int8 v22; // dl
  unsigned __int8 v23; // dl
  __int64 v24; // rdx
  unsigned __int8 v25; // cl
  unsigned __int8 v26; // cl
  __int64 v27; // r14
  __int64 v28; // r10
  __int64 v29; // rcx
  _DWORD *v30; // r9
  __int64 v31; // rdx
  char v32; // r8
  struct _KAFFINITY_EX *v34; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v35; // [rsp+28h] [rbp-20h]
  __int16 v36; // [rsp+30h] [rbp-18h]
  int v37; // [rsp+32h] [rbp-16h]
  __int16 v38; // [rsp+36h] [rbp-12h]
  unsigned int v39; // [rsp+98h] [rbp+50h] BYREF

  v1 = 0;
  v3 = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  if ( PpmHeteroHgsEnabled )
  {
    v35 = PpmCheckRegistered.Bitmap[0];
    v3 = 1;
    v34 = &PpmCheckRegistered;
    v4 = 0;
    v5 = -1;
    v36 = 0;
    while ( !(unsigned int)KeEnumerateNextProcessor(&v39, (unsigned __int16 **)&v34) )
    {
      v6 = *(_BYTE *)(KeGetPrcb(v39) + 35488);
      v7 = v6;
      if ( v6 <= v4 )
      {
        v7 = v4;
      }
      v4 = v7;
      if ( v6 >= v5 )
      {
        v6 = v5;
      }
      v5 = v6;
    }
    if ( PpmHeteroHgsPopulated )
    {
      for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
      {
        v36 = 0;
        v18 = 1;
        v19 = 0;
        v35 = PpmCheckRegistered.Bitmap[0];
        v34 = &PpmCheckRegistered;
        while ( !(unsigned int)KeEnumerateNextProcessor(&v39, (unsigned __int16 **)&v34) )
        {
          Prcb = KeGetPrcb(v39);
          v21 = *(_QWORD *)(Prcb + 35560);
          v22 = *(_BYTE *)(v21 + 4LL * i + 5);
          if ( v22 <= v19 )
          {
            v22 = v19;
          }
          v19 = v22;
          v23 = *(_BYTE *)(v21 + 4LL * i + 4);
          if ( v23 <= v1 )
          {
            v23 = v1;
          }
          v1 = v23;
          if ( PpmHeteroHgsParkingHintEnabled )
          {
            if ( PpmHeteroHgsVendor == 2 )
            {
              if ( *(_BYTE *)(v21 + 4LL * i + 6) && *(_BYTE *)(v21 + 4LL * i + 7) )
              {
                v18 = 0;
              }
            }
            else if ( ((PpmHeteroHgsVendor - 1) & 0xFD) == 0 && (unsigned int)(**(_DWORD **)(Prcb + 35592) - 1) > 1 )
            {
              v18 = 0;
            }
          }
        }
        v24 = *(_QWORD *)(a1 + 24);
        v25 = *(_BYTE *)(v24 + 2LL * i);
        if ( v25 >= v19 )
        {
          v25 = v19;
        }
        *(_BYTE *)(v24 + 2LL * i) = v25;
        v26 = *(_BYTE *)(v24 + 2LL * i + 1);
        if ( v26 >= v1 )
        {
          v26 = v1;
        }
        v1 = 0;
        *(_BYTE *)(v24 + 2LL * i + 1) = v26;
        v35 = PpmCheckRegistered.Bitmap[0];
        v34 = &PpmCheckRegistered;
        v36 = 0;
        while ( !(unsigned int)KeEnumerateNextProcessor(&v39, (unsigned __int16 **)&v34) )
        {
          v27 = v39;
          v28 = KeGetPrcb(v39);
          v29 = *(_QWORD *)(v28 + 35560);
          v30 = *(_DWORD **)(v28 + 35592);
          v31 = i + *(_DWORD *)(a1 + 4) * (_DWORD)v27;
          if ( PpmHeteroHgsEePerfHintsIndependentEnabled )
          {
            if ( !v18 )
            {
              v32 = PpmHeteroHgsVendor;
              if ( PpmHeteroHgsVendor == 2 && !*(_BYTE *)(v29 + 4LL * i + 7) || (unsigned int)(*v30 - 1) <= 1 )
              {
                *(_BYTE *)(a1 + 4 * v31 + 50) = 1;
              }
              if ( v32 == 2 && !*(_BYTE *)(v29 + 4LL * i + 6) || (unsigned int)(*v30 - 1) <= 1 )
              {
                *(_BYTE *)(a1 + 4 * v31 + 51) = 1;
              }
            }
          }
          else if ( !v18
                 && (PpmHeteroHgsVendor == 2 && (!*(_BYTE *)(v29 + 4LL * i + 7) || !*(_BYTE *)(v29 + 4LL * i + 6))
                  || (unsigned int)(*v30 - 1) <= 1) )
          {
            *(_WORD *)(a1 + 4 * v31 + 50) = 257;
          }
          *(_BYTE *)(a1 + 4 * v31 + 49) = *(_BYTE *)(v29 + 4LL * i + 4);
          *(_BYTE *)(a1 + 4 * v31 + 48) = *(_BYTE *)(v29 + 4LL * i + 5);
          *(_BYTE *)(v27 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(v28 + 35488);
        }
      }
    }
    else if ( v4 != v5 )
    {
      v35 = PpmCheckRegistered.Bitmap[0];
      v36 = 0;
      v34 = &PpmCheckRegistered;
      while ( !(unsigned int)KeEnumerateNextProcessor(&v39, (unsigned __int16 **)&v34) )
      {
        v8 = v39;
        v9 = KeGetPrcb(v39);
        v10 = PpmHeteroCapability;
        v11 = 0;
        v12 = *(_BYTE *)(v9 + 35488);
        *(_BYTE *)(v8 + *(_QWORD *)(a1 + 16)) = v12;
        if ( *(_DWORD *)(v10 + 4) )
        {
          v13 = v12 == (char)v5;
          v14 = v12 != (char)v5;
          do
          {
            v15 = v11;
            v16 = v11 + *(_DWORD *)(a1 + 4) * (_DWORD)v8;
            ++v11;
            *(_BYTE *)(a1 + 4 * v16 + 49) = v14;
            *(_BYTE *)(a1 + 4 * v16 + 48) = v13;
            *(_WORD *)(*(_QWORD *)(a1 + 24) + 2 * v15) = 257;
          }
          while ( v11 < *(_DWORD *)(v10 + 4) );
        }
      }
    }
  }
  return v3;
}
