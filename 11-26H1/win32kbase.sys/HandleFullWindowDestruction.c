/*
 * XREFs of HandleFullWindowDestruction
 * Callers:
 *     <none>
 * Callees:
 *     HandleInputDestDestruction
 *     memset
 */

void __fastcall HandleFullWindowDestruction(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  _OWORD v4[7]; // [rsp+20h] [rbp-89h] BYREF
  _OWORD v5[7]; // [rsp+90h] [rbp-19h] BYREF

  memset(v4, 0, sizeof(v4));
  if ( a1 )
  {
    LODWORD(v4[0]) = 4;
    *(_QWORD *)&v4[5] = a1;
    HIDWORD(v4[5]) = 2;
  }
  v5[0] = v4[0];
  v5[1] = v4[1];
  v5[2] = v4[2];
  v5[3] = v4[3];
  v5[4] = v4[4];
  v5[5] = v4[5];
  v5[6] = v4[6];
  HandleInputDestDestruction((__int64)v5, v2, v3);
}
