/*
 * XREFs of ?_Get_bits@?$_Rng_from_urng@IV?$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0PPPPPPPP@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@$0GMAHIJGF@@std@@@std@@AEAAIXZ @ 0x180083480
 * Callers:
 *     ?StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z @ 0x18007F4DC (-StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z.c)
 *     ??$?RV?$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0PPPPPPPP@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@$0GMAHIJGF@@std@@@?$uniform_int@H@std@@QEBAHAEAV?$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0PPPPPPPP@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@$0GMAHIJGF@@1@@Z @ 0x1800AC7D4 (--$-RV-$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0PPPPPPPP@$06$0JNCMFGIA@$.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Rng_from_urng<unsigned int,std::mersenne_twister_engine<unsigned int,32,624,397,31,2567483615,11,4294967295,7,2636928640,15,4022730752,18,1812433253>>::_Get_bits(
        unsigned int **a1)
{
  unsigned int *v1; // r9
  _DWORD *v2; // r8
  __int64 v3; // r10
  int v4; // edx
  _DWORD *v5; // r10
  __int64 v6; // r11
  unsigned int v7; // edx
  _DWORD *v8; // r10
  __int64 v9; // r11
  unsigned int v10; // edx
  __int64 v11; // rax
  unsigned int v12; // edx
  unsigned int v13; // edx
  __int64 result; // rax

  do
  {
    v1 = *a1;
    if ( **a1 == 624 )
    {
      v2 = v1 + 2;
      v3 = 624LL;
      do
      {
        v4 = *v2 ^ *(v2 - 1);
        ++v2;
        v2[622] = ((*(v2 - 2) ^ v4 & 0x7FFFFFFFu) >> 1) ^ v2[395] ^ (((*((_BYTE *)v2 - 8) ^ (unsigned __int8)v4) & 1) != 0
                                                                   ? 0x9908B0DF
                                                                   : 0);
        --v3;
      }
      while ( v3 );
    }
    else if ( *v1 >= 0x4E0 )
    {
      v5 = v1 + 625;
      v6 = 227LL;
      do
      {
        v7 = *v5 ^ (*v5 ^ v5[1]) & 0x7FFFFFFF;
        ++v5;
        *(v5 - 625) = (v7 >> 1) ^ v5[396] ^ ((v7 & 1) != 0 ? 0x9908B0DF : 0);
        --v6;
      }
      while ( v6 );
      v8 = v1 + 852;
      v9 = 396LL;
      do
      {
        v10 = *v8 ^ (*v8 ^ v8[1]) & 0x7FFFFFFF;
        ++v8;
        *(v8 - 625) = (v10 >> 1) ^ *(v8 - 852) ^ ((v10 & 1) != 0 ? 0x9908B0DF : 0);
        --v9;
      }
      while ( v9 );
      v1[624] = ((v1[1248] ^ (v1[1] ^ v1[1248]) & 0x7FFFFFFF) >> 1) ^ v1[397] ^ ((v1[1] & 1) != 0 ? 0x9908B0DF : 0);
      *v1 = 0;
    }
    v11 = *v1;
    v12 = v1[v11 + 1];
    *v1 = v11 + 1;
    v13 = ((((v12 >> 11) & v1[1249] ^ v12) & 0xFF3A58AD) << 7) ^ (v12 >> 11) & v1[1249] ^ v12;
    result = ((v13 & 0xFFFFDF8C) << 15) ^ v13 ^ ((((v13 & 0xFFFFDF8C) << 15) ^ v13) >> 18);
  }
  while ( (unsigned int)result > *((_DWORD *)a1 + 4) );
  return result;
}
