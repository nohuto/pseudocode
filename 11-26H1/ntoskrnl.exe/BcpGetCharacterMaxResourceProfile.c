/*
 * XREFs of BcpGetCharacterMaxResourceProfile
 * Callers:
 *     BcpGetMaxResourceProfile
 * Callees:
 *     RaspGetXExtent
 */

__int64 __fastcall BcpGetCharacterMaxResourceProfile(unsigned __int16 a1, int a2, __int128 *a3, unsigned __int64 *a4)
{
  __int128 v4; // xmm1
  int v7; // ebx
  int *v8; // r14
  __int64 result; // rax
  unsigned int v10; // edx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rcx
  bool v13; // cf
  __int128 v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h]
  __int128 v16; // [rsp+48h] [rbp-18h]
  unsigned __int64 v17; // [rsp+58h] [rbp-8h]
  unsigned int v18; // [rsp+90h] [rbp+30h] BYREF

  v4 = *a3;
  v14 = 0LL;
  v7 = 0;
  v8 = &dword_140E0F130[a2];
  v15 = *((_QWORD *)a3 + 2);
  v14 = v4;
  do
  {
    v16 = 0LL;
    v18 = 0;
    LODWORD(v15) = v8[21 * v7];
    v17 = 0LL;
    result = RaspGetXExtent(a1, (__int64)&v14, &v18);
    if ( (int)result < 0 )
    {
      break;
    }
    v10 = v18;
    v11 = v17;
    if ( *((_DWORD *)a4 + 2) >= v18 )
    {
      v10 = *((_DWORD *)a4 + 2);
    }
    v12 = *a4;
    v13 = *a4 < v17;
    *((_DWORD *)a4 + 2) = v10;
    if ( !v13 )
    {
      v11 = v12;
    }
    ++v7;
    *a4 = v11;
  }
  while ( v7 < 5 );
  return result;
}
