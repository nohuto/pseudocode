/*
 * XREFs of MiInitializeWalkBounds
 * Callers:
 *     MiWalkPageTables
 * Callees:
 *     MiSetExclusionWalkBounds
 */

__int64 __fastcall MiInitializeWalkBounds(__int64 a1, __int64 *a2)
{
  int v2; // r8d
  __int64 v3; // rax
  __int64 v4; // rcx
  unsigned int v5; // r8d
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned __int64 v9; // rcx
  __int64 v10; // rcx

  if ( (*(_DWORD *)a1 & 0x1000) != 0 )
  {
    a2[2] = 0xFFFFF70000000000uLL;
    a2[3] = -1LL;
    *a2 = 0LL;
    a2[1] = 0xFFFFF67FFFFFFFFFuLL;
    return 2LL;
  }
  else
  {
    v2 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 184LL);
    if ( (*(_DWORD *)a1 & 0x400) != 0 )
    {
      if ( (v2 & 0xF) != 0 )
      {
        v10 = qword_140E37FF0;
      }
      else
      {
        v10 = qword_140E37FF0 + 0x8000000000LL;
      }
      *a2 = v10;
      a2[1] = v10 + 0xFFFFFFFFFLL;
      return 1LL;
    }
    else
    {
      if ( (v2 & 0xF) != 0 )
      {
        v5 = 1;
        switch ( *(_DWORD *)(*(_QWORD *)(a1 + 32) + 184LL) & 0xF )
        {
          case 1:
            v7 = qword_140E2DF20;
            v8 = qword_140E2DF00;
            goto LABEL_12;
          case 2:
            v7 = qword_140E2DED8;
            v8 = qword_140E2DEB8;
            goto LABEL_12;
          case 3:
            v9 = qword_140E38048 + qword_140E38040;
            if ( qword_140E2DFD8 < (unsigned __int64)qword_140E38040 || qword_140E2DFD8 >= v9 && v9 )
            {
              *a2 = qword_140E38040;
              a2[1] = v9 - 1;
              return 1LL;
            }
            v5 = MiSetExclusionWalkBounds(qword_140E38040, qword_140E38048, qword_140E2DFD8, qword_140E2DFE0, a2);
            break;
          case 4:
            v7 = qword_140E2DF68;
            v8 = qword_140E2DF48;
            goto LABEL_12;
          case 5:
            *a2 = qword_140E37F80;
            a2[1] = qword_140E37F88 + qword_140E37F80 - 1;
            return v5;
          case 6:
            v7 = qword_140E2DD70;
            v8 = qword_140E2DD50;
LABEL_12:
            *a2 = v7;
            a2[1] = v7 + (v8 << 21) - 1;
            return 1LL;
          case 7:
            *a2 = qword_140E37F50;
            a2[1] = qword_140E37F58 - 1 + qword_140E37F50;
            a2[2] = qword_140E38010;
            result = 2LL;
            a2[3] = qword_140E38018 + qword_140E38010 - 1;
            return result;
          case 9:
            *a2 = qword_140E38020;
            a2[1] = qword_140E38028 - 1 + qword_140E38020;
            a2[2] = qword_140E37FB0;
            a2[3] = qword_140E37FB8 + qword_140E37FB0 - 1;
            return 2;
          default:
            return v5;
        }
      }
      else
      {
        *a2 = 0LL;
        a2[1] = 0x7FFFFFFFFFFFLL;
        v3 = qword_140E2E220;
        v4 = qword_140E2E208;
        if ( !qword_140E2E220 )
        {
          v3 = 276840448LL;
          qword_140E2E230 = 0x10000000LL;
          qword_140E2E220 = 276840448LL;
          qword_140E2E228 = 276824064LL;
        }
        a2[2] = qword_140E2E208;
        a2[3] = v4 + v3 - 1;
        return 2;
      }
      return v5;
    }
  }
}
