/*
 * XREFs of ??$?RV?$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0PPPPPPPP@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@$0GMAHIJGF@@std@@@?$uniform_int@H@std@@QEBAHAEAV?$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0PPPPPPPP@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@$0GMAHIJGF@@1@@Z @ 0x1800AC7D4
 * Callers:
 *     ?Execute@CDelayAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800ABB10 (-Execute@CDelayAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?_Get_bits@?$_Rng_from_urng@IV?$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0PPPPPPPP@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@$0GMAHIJGF@@std@@@std@@AEAAIXZ @ 0x180083480 (-_Get_bits@-$_Rng_from_urng@IV-$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0.c)
 */

__int64 __fastcall std::uniform_int<int>::operator()<std::mersenne_twister_engine<unsigned int,32,624,397,31,2567483615,11,4294967295,7,2636928640,15,4022730752,18,1812433253>>(
        int *a1,
        unsigned int *a2)
{
  int v2; // r8d
  unsigned int v3; // eax
  int v4; // ebx
  unsigned int v5; // eax
  int bits; // edx
  unsigned int v7; // esi
  unsigned int v8; // edi
  unsigned int v9; // r8d
  unsigned int v10; // eax
  unsigned int *v12[2]; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+30h] [rbp-18h]

  v2 = *a1;
  v3 = a1[1] + 0x80000000;
  v12[0] = a2;
  v12[1] = (unsigned int *)32;
  v13 = -1;
  v4 = v2 + 0x80000000;
  v5 = v3 - (v2 + 0x80000000);
  if ( v5 == -1 )
  {
    bits = std::_Rng_from_urng<unsigned int,std::mersenne_twister_engine<unsigned int,32,624,397,31,2567483615,11,4294967295,7,2636928640,15,4022730752,18,1812433253>>::_Get_bits(v12);
  }
  else
  {
    v7 = v5 + 1;
    v8 = v5;
    do
    {
      v9 = 0;
      v10 = 0;
      if ( v8 )
      {
        v9 = std::_Rng_from_urng<unsigned int,std::mersenne_twister_engine<unsigned int,32,624,397,31,2567483615,11,4294967295,7,2636928640,15,4022730752,18,1812433253>>::_Get_bits(v12);
        v10 = -1;
      }
    }
    while ( v9 / v7 >= v10 / v7 && v10 % v7 != v8 );
    bits = v9 % v7;
  }
  return bits + v4 + 0x80000000;
}
