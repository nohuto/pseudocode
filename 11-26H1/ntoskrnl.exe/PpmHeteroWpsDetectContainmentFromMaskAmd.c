/*
 * XREFs of PpmHeteroWpsDetectContainmentFromMaskAmd
 * Callers:
 *     <none>
 * Callees:
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     PpmEventWpsContainmentMaskDetection
 *     RtlCountSetBitsAffinityEx
 */

char __fastcall PpmHeteroWpsDetectContainmentFromMaskAmd(int a1)
{
  char v1; // di
  int v2; // r15d
  int v3; // r12d
  int v4; // r13d
  unsigned __int16 *v5; // r11
  char v6; // si
  char v7; // r14
  int v8; // eax
  int v9; // ebx
  int v10; // ecx
  __int64 Prcb; // rcx
  int v12; // eax
  char v13; // al
  struct _KAFFINITY_EX *v15; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v16; // [rsp+28h] [rbp-18h]
  __int16 v17; // [rsp+30h] [rbp-10h]
  int v18; // [rsp+32h] [rbp-Eh]
  __int16 v19; // [rsp+36h] [rbp-Ah]
  unsigned int v21; // [rsp+88h] [rbp+48h] BYREF
  int v22; // [rsp+90h] [rbp+50h]

  v18 = 0;
  v19 = 0;
  v21 = 0;
  v1 = 0;
  v2 = 0;
  v3 = 0;
  v4 = 0;
  v22 = RtlCountSetBitsAffinityEx(&PpmCheckRegistered.Count);
  v15 = (struct _KAFFINITY_EX *)v5;
  v17 = 0;
  v6 = 0;
  v7 = 0;
  v16 = PpmCheckRegistered.Bitmap[0];
  v8 = KeEnumerateNextProcessor(&v21, (unsigned __int16 **)&v15);
  v9 = 2;
  while ( !v8 )
  {
    v10 = *(_DWORD *)(KeGetPrcb(v21) + 35600);
    if ( (v10 & 0xFFFFFFFC) != 0 )
    {
      v9 = 6;
      goto LABEL_27;
    }
    if ( !v10 )
    {
      v9 = 1;
      goto LABEL_27;
    }
    if ( v10 == 3 )
    {
      goto LABEL_27;
    }
    ++v4;
    if ( (v10 & 1) != 0 )
    {
      v6 = 1;
    }
    if ( (v10 & 2) != 0 )
    {
      v7 = 1;
    }
    v8 = KeEnumerateNextProcessor(&v21, (unsigned __int16 **)&v15);
  }
  if ( v4 == v22 )
  {
    if ( v6 )
    {
      if ( v7 )
      {
        v17 = 0;
        v16 = PpmCheckRegistered.Bitmap[0];
        v15 = &PpmCheckRegistered;
        while ( !(unsigned int)KeEnumerateNextProcessor(&v21, (unsigned __int16 **)&v15) )
        {
          Prcb = KeGetPrcb(v21);
          v12 = *(_DWORD *)(Prcb + 35600);
          if ( v12 == 1 )
          {
            ++v2;
            v13 = 0;
          }
          else
          {
            if ( v12 != 2 )
            {
              goto LABEL_12;
            }
            v13 = 1;
            ++v3;
          }
          *(_BYTE *)(Prcb + 35584) = v13;
        }
        v9 = 0;
        v1 = 1;
      }
      else
      {
        v9 = 5;
      }
    }
    else
    {
      v9 = 4;
    }
  }
  else
  {
LABEL_12:
    v9 = 3;
  }
LABEL_27:
  dword_140F104C4 = v22;
  dword_140F104C8 = a1;
  PpmHeteroWpsContainmentMaskDetectionState = 1;
  byte_140F104C1 = v1;
  dword_140F104CC = v4;
  dword_140F104D0 = v2;
  dword_140F104D4 = v3;
  dword_140F104D8 = v9;
  PpmEventWpsContainmentMaskDetection((__int64)&PpmHeteroWpsContainmentMaskDetectionState, 0);
  return v1;
}
