/*
 * XREFs of PdcPoSleepStudyHelperSetPhaseActive
 * Callers:
 *     <none>
 * Callees:
 *     SshpSetCollectionActive
 */

void __fastcall PdcPoSleepStudyHelperSetPhaseActive(int a1, unsigned __int8 a2)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  ULONG_PTR *v7; // rcx

  if ( a1 )
  {
    v2 = a1 - 1;
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          v5 = v4 - 1;
          if ( v5 )
          {
            v6 = v5 - 1;
            if ( v6 )
            {
              if ( v6 != 3 )
              {
                return;
              }
              v7 = &qword_140E08400;
            }
            else
            {
              v7 = (ULONG_PTR *)&unk_140E083D0;
            }
          }
          else
          {
            v7 = (ULONG_PTR *)&unk_140E083A0;
          }
        }
        else
        {
          v7 = (ULONG_PTR *)&unk_140E08370;
        }
      }
      else
      {
        v7 = (ULONG_PTR *)&unk_140E08340;
      }
    }
    else
    {
      v7 = (ULONG_PTR *)&unk_140E08310;
    }
  }
  else
  {
    v7 = (ULONG_PTR *)&unk_140E08430;
  }
  SshpSetCollectionActive((ULONG_PTR)v7, a2);
}
