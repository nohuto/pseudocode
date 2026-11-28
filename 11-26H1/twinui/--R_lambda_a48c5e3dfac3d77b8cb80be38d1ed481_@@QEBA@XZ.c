/*
 * XREFs of ??R_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@QEBA@XZ @ 0x1801A54F4
 * Callers:
 *     ??$AtomicUpdate@V_lambda_c6cbdbe72aadc3349e8344fa26f9e59d_@@V_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@@AtomicUpdates@detail@XWinRT@@SAJPECIAEBV_lambda_c6cbdbe72aadc3349e8344fa26f9e59d_@@AEBV_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@@Z @ 0x1801A3164 (--$AtomicUpdate@V_lambda_c6cbdbe72aadc3349e8344fa26f9e59d_@@V_lambda_a48c5e3dfac3d77b8cb80be38d1.c)
 *     ??$Do@V_lambda_3bab27b523b8bdd88a1481efbb879010_@@V_lambda_9716054904f2028e761ff0f140a1a224_@@@?$InvalidationChecker@V?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEBV_lambda_3bab27b523b8bdd88a1481efbb879010_@@AEBV_lambda_9716054904f2028e761ff0f140a1a224_@@@Z @ 0x1801A34B0 (--$Do@V_lambda_3bab27b523b8bdd88a1481efbb879010_@@V_lambda_9716054904f2028e761ff0f140a1a224_@@@-.c)
 *     ??$AtomicUpdate@V_lambda_b464e41bacdb517a554de19f00ada5ed_@@V_lambda_655e3ab7961e6f425311d36bf1b4d043_@@@AtomicUpdates@detail@XWinRT@@SAJPECIAEBV_lambda_b464e41bacdb517a554de19f00ada5ed_@@AEBV_lambda_655e3ab7961e6f425311d36bf1b4d043_@@@Z @ 0x180355560 (--$AtomicUpdate@V_lambda_b464e41bacdb517a554de19f00ada5ed_@@V_lambda_655e3ab7961e6f425311d36bf1b.c)
 *     ??$Do@V_lambda_33bbb68a4c9a0fd8c5597beb0d660f8f_@@V_lambda_655e3ab7961e6f425311d36bf1b4d043_@@@?$InvalidationChecker@V?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@AEBV_lambda_33bbb68a4c9a0fd8c5597beb0d660f8f_@@AEBV_lambda_655e3ab7961e6f425311d36bf1b4d043_@@@Z @ 0x180355998 (--$Do@V_lambda_33bbb68a4c9a0fd8c5597beb0d660f8f_@@V_lambda_655e3ab7961e6f425311d36bf1b4d043_@@@-.c)
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800B26A4 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 */

_DWORD **__fastcall _lambda_a48c5e3dfac3d77b8cb80be38d1ed481_::operator()(_QWORD **a1)
{
  _DWORD **result; // rax
  __int64 v2; // rsi
  _DWORD *v4; // rdx

  result = (_DWORD **)*a1;
  v2 = 0LL;
  v4 = (_DWORD *)**a1;
  if ( *v4 )
  {
    do
    {
      DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)(*a1[1] + 8 * v2));
      *(_QWORD *)(*a1[1] + 8 * v2) = 0LL;
      v2 = (unsigned int)(v2 + 1);
      result = (_DWORD **)*a1;
      v4 = (_DWORD *)**a1;
    }
    while ( (unsigned int)v2 < *v4 );
  }
  *v4 = 0;
  return result;
}
